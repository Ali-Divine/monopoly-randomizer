# Monopoly Randomizer (cuz I lost the cards :P)

[![Simulate in Wokwi](https://img.shields.io/badge/Wokwi-Simulate%20Online-059669?style=for-the-badge&logo=espressif&logoColor=white)](https://wokwi.com/projects/482504808349533185)

I lost my monopoly cards **DUH** 

So instead of buying a new set like a normal person, I decided to engineer an overcomplicated solution, a digital randomizer for **Chance**, **Community Chest**, and **Dice Rolls**. 

simple ik but solves the issue for me hheheh


### Hardware Stack
* **Microcontroller:** ESP32 DevKit V4
* **Display:** 16x2 LCD with I2C (PCF8574)
* **Inputs:** 3 Pushbuttons *(will be replacd by cherry mX mechanical switches later)*
* **Hidden Cost:** used up exam prep time *(Do not attempt at home. I am a trained procrastinator).*


### Pin layout
* **LCD 16x2** SDA = GPIO 21, SCL = GPIO 22, VCC = 5V, GND = GND
* **Chancebtn** Pin = GPIO 18, GND = GND
* **Chestbtn** Pin = GPIO 19, GND = GND
* **Dicebtn** Pin = GPIO 23, GND = GND

*used internal pullup cuz ressisters r a hassle(i hate soldering)*

### How to use
* first power up the board (law of conservation of energy lol)
* The screen will show `MONOPOLY CORE: READY TO ROLL`
* to roll, click the center dice button.....it rolls two dices, does the math (`6 + 7 = 67`), and gives u the number of spaces to move. If both numbers hit the same value, the screen will yell `<DOUBLES>`
* the button on the left is the chance button......click it and the screen will show a random chance card from the array (poor tax is real, pay up!)
* the button on the right is the chest button.....click it and the screen will show a random chest card.
* last but not least....DONT TRY CHEATING the sole purpose of making this was to avoid cheating so please cooperate :3

### Current Status
* wokwi circuit diagram....donee
* pin layout...............yuh
* code??........HELLL YEAAAAA
* CAD.......LOCKED INNn
* DO EXAM PREPP!!.......EXAMSS ENDEDDD!!!!!!

<img width="1493" height="717" alt="Screenshot 2026-12-04 235212" src="https://github.com/user-attachments/assets/88bcdb3c-300a-4a7b-b32e-0a23c2153743" />



https://github.com/user-attachments/assets/8a01bcd9-32b3-4047-a915-9712ca352dee



*cyaa laterr alligatorrr..RAWRR* 
