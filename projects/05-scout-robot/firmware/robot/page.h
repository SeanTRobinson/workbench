#pragma once
const char PAGE[] PROGMEM = R"HTML(<!DOCTYPE html><meta charset=utf-8><meta name=viewport content="width=device-width,initial-scale=1,user-scalable=no"><title>ScoutBot</title>
<style>body{font:18px system-ui;text-align:center;background:#14181b;color:#eee;margin:16px;user-select:none;-webkit-user-select:none}
.g{display:grid;grid-template-columns:repeat(3,1fr);gap:10px;max-width:420px;margin:auto}
button{font:28px system-ui;height:90px;border:0;border-radius:14px;background:#0b6e69;color:#fff;touch-action:none}
#s{margin:14px}.sm{font-size:18px;height:52px;padding:0 14px}#c{width:100%;max-width:420px;aspect-ratio:4/3;background:#000;border-radius:14px}input{width:80%}</style>
<h2>ScoutBot</h2><img id=c alt="camera not connected"><div id=s>connecting…</div>
<div class=g><i></i><button data-d="1,1">▲</button><i></i><button data-d="-1,1">⟲</button><button data-d="0,0">■</button><button data-d="1,-1">⟳</button><i></i><button data-d="-1,-1">▼</button><i></i></div>
<h3>Map</h3><canvas id=m width=480 height=480 style="width:100%;max-width:420px;border-radius:14px;touch-action:manipulation"></canvas>
<p><button id=la class=sm>Label what's ahead</button> <button id=nm class=sm>New map</button></p><p style="font-size:14px">Tap the map to label a spot. Up = the way he faced at the start.</p>
<p>Speed <input id=v type=range min=30 max=100 value=70></p>
<script>const ROT=0; // turn the picture: 0, 90, 180 or 270
c.style.transform=`rotate(${ROT}deg)`;const cam=()=>c.src='http://192.168.4.200:81/stream?'+Date.now();c.onerror=()=>setTimeout(cam,3000);cam();
let t,busy=0;const send=d=>{if(busy)return;busy=1;const[l,r]=d.split(',').map(x=>x*v.value);fetch(`/drive?l=${l}&r=${r}`).finally(()=>busy=0)};
const stop=()=>{clearInterval(t);fetch('/drive?l=0&r=0')};
document.querySelectorAll('button[data-d]').forEach(b=>{b.onpointerdown=e=>{e.preventDefault();clearInterval(t);send(b.dataset.d);t=setInterval(send,120,b.dataset.d)};b.onpointerup=b.onpointercancel=b.onpointerleave=stop});

// ---- map: 80x80 squares of 10 cm, the start is in the middle
const N=80,S=6,g=m.getContext('2d'),COL=['#20262b','#cfd8dc','#e4572e','#4fb3a9'];let st={x:0,y:0,h:0,labels:[]},cells='';
const px=(x,y)=>[(N/2-y/10)*S,(N/2-x/10)*S];
function draw(){g.fillStyle=COL[0];g.fillRect(0,0,480,480);for(let k=0;k<cells.length;k++){const c=+cells[k];if(!c)continue;g.fillStyle=COL[c];g.fillRect((N-1-k%N)*S,(N-1-(k/N|0))*S,S,S)}
const[a,b]=px(st.x,st.y),r=-st.h*Math.PI/180;g.save();g.translate(a,b);g.rotate(r);g.fillStyle='#ffd23f';g.beginPath();g.moveTo(0,-12);g.lineTo(8,8);g.lineTo(-8,8);g.fill();g.restore();
g.font='bold 15px system-ui';g.textAlign='center';for(const l of st.labels){const[u,w]=px(l.x,l.y);g.fillStyle='#fff';g.fillRect(u-3,w-3,6,6);g.lineWidth=3;g.strokeStyle='#000';g.strokeText(l.n,u,w-7);g.fillText(l.n,u,w-7)}}
const label=q=>{const n=prompt('What is it?');if(n)fetch(`/label?name=${encodeURIComponent(n)}&${q}`)};
la.onclick=()=>label('ahead=1');nm.onclick=()=>{if(confirm('Wipe the map and labels? He starts again from here.'))fetch('/newmap')};
m.onclick=e=>{const b=m.getBoundingClientRect(),col=(e.clientX-b.left)/b.width*N,row=(e.clientY-b.top)/b.height*N;label(`x=${Math.round((N/2-row)*10)}&y=${Math.round((N/2-col)*10)}`)};
const map=()=>fetch('/map').then(r=>r.text()).then(t=>{cells=t;draw()}).catch(()=>{}).finally(()=>setTimeout(map,1500));map();
setInterval(()=>fetch('/status').then(r=>r.json()).then(j=>(st=j,draw(),s.textContent=`${j.mode} · ${j.cm<0?'no echo':j.cm+' cm'}${j.bumpL?' · bump L':''}${j.bumpR?' · bump R':''}${j.gyro?'':' · no gyro: map is rough'}`)).catch(()=>s.textContent='lost contact'),600);</script>)HTML";
