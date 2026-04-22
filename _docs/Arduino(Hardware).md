\# Key Feature

Please check UI\_Demo in ArduinoCode folder as the reference.



\## Key pin number

Red button = pin D4

Green button = pin D3

Blue button = pin D2

potentiometer A7



The Gamble Box is combined with a Arduino nano 33 lot board, a screen 128\*128, three buttons and one potentiometer.



\## operation system

1. when the Arduino is open. showing: press the green button to start.
2. when press the green button, Arduino starts to request today's market list. (Arduino only received the market questions, odds, and market id)
3. At the guess page. Arduino will show current's user's point, market  questions, odds and the bar to bet. (See the example in UI\_demo, it only lacks display of point)
4. user use the potentiometer to bet the point, and press the green button to confirm the bet. after user press the green button, Arduino automatically shows the next market question.
5. when user press the green button, Arduino will send the data back to server. (including market id and how many point that user bet) 
6. if user have already bet all markets today, Arduino will shows :You have already placed bets on all of today's markets; please check back tomorrow.
7. When suer press red button, the screen switch to the history of bet and user's point page. As user press red button, Arduino will send a request to server to get a list of bet history, and the user's point. On screen, the first row always shows the user's current points. Than below shows the market question, the result (yes or no), user's benefits and the page number. Each question, result and benefits takes one page, user press the green button to switch to next page, blue button for the previous page, press red button again to jump back to guess page( which also will request market list to webserver). The order of bet history pages are sorted by time, from the latest to the oldest one. 



