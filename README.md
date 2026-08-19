# Arduino LDR Servo Light Monitor

An Arduino-based light monitoring system that uses an LDR to detect changes in light intensity and controls a servo motor according to the detected light level.

## Components Used

- Arduino Uno
- LDR (Light Depended Resistor / Photo Resistor)
- 5k ohm resistor
- Servo motor
- Breadboard
- Jumper Wires

  ## Circuit Connections

  - LDR---Arduino analog pin A4
  - Servo signal pin---Arduino digital pin 9
  - Servo VCC---Arduino 5V
  - Servo GND---Arduino GND
  - 5k ohm resistor---connected with the LDR to form a voltage divider
 
    ## Working Principle

    The LDR senses the intensity of light falling on it. Its changing resistance produces a change in the voltage read by the Arduino through analog pin A4.
    The Arduino reads the LDR value using 'analogRead()',which gives an analog reading between 0 and 1023.The program then converts the LDR reading into a servo    angle using a linear mathematical relationship.
    -Low light: servo moves towards the right.
    -Moderate light: servo moves towards the center.
    -High light: servo moves towards the left.
    The LDR value and servo angle are displayed through Arduino IDE Serial Monitor.

    ## Mathematical Calculation

    The LDR produced practical readings from approximately 140 (low light) to 985 (high brightness).These values were mapped to a servo angle range of 160 degree to 0 degree. So the points forming a straight line were (985,0)-high brightness point and (140,160)-low light/darkness point.
    The Slope of the Linear relationship is:
    m = y2-y1/x2-x1 = Angle2-Angle1/LightVal2-LightVal1 = 160-0/140-985 = -32/169.
    Using the point slope equation: y-y1 = m(x-x1) = Angle-Angle1 = m(lightVal-lightVal1)
    Therefore, Angle-0 = -32*(lightVal-985)/169
    So, Angle = -32*(lightVal)/169 + 32*985/169.
    This equation converts the measured LDR value into corresponding servo angle.

      ## Arduino Code

    The Arduino Program reads the LDR value through analog pin A4, calculates the corresponding servo angle using the linear equation, moves the servo motor, and displays the values in the Serial Monitor.
    The complete Arduino Program is available in the ['ldr-servo-light-monitor.ino'](ldr-servo-light-monitor.ino) file in this repository.

     ## Results

    The system successfully detected changes in light intensity using the LDR and responded by changing the position of the servo motor.
    -Low light/Darkness: servo moves completely towards the right.
    -Moderate light: servo moves approximately to the center.
    -High brightness: servo moves completely towards the left.
    The LDR readings and corresponding servo angle can be observed in the Arduino IDE Serial Monitor.

    ## What I learned

    Through this project, I learned how to:
    -Read an analog sensor using an Arduino.
    -Interface and control a servo motor.
    -Use a voltage divider with an LDR.
    -Convert sensor readings into a physical output using a mathematical equation.
    -Display sensor and calculated values using the Serial Monitor.
    -Build and test a basic Arduino-based embedded system.
