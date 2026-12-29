# How it works

Both motors on a side are wired together, so the car turns by running the sides at different speeds (**skid steering**).

Your phone app sends one letter for each command. The sketch treats silence as danger: if no letter arrives for half a second, the car stops. So the app must keep sending while a button is held. Speed changes are ramped to be kind to the gearboxes and the power supply.

The HC-05 input expects about 3.3 V, so two resistors divide the Nano's 5 V down.
