# project overview
The Gamble Box is a small interactive device with a screen that lets users experience a quick prediction game at any time. The box uses the Polymarket API to fetch active prediction market data and displays its screen. Users can browse questions, view the current odds, and make a simple simulated bet using physical buttons and knobs on the device.

Because many prediction markets take a long time to resolve, this project will filter out long-term markets and focus only on markets that are expected to resolve within the next 24 hours. In the game, each user starts with 20 points. Each simulated bet costs 0-2 point (0 means skip this guess), and the reward is calculated based on the shown in the Polymarket data. The user’s point the and selected betting markets id on the web server. This prevent data loss when the Arduino is turned off or restared.

Note: Because the reward is calculated based on real-time odds, the points value may be a float number rather than an integer. 

The goal of this project is to create a zero cost and easy play game for the user. Through the screen, buttons, knobs, and enclosure, the device turns complex online market data into a simple, tangible experience.

# System Design
**The web server**: The web server will fetch the market list from the Polymarket API and settle the user’s points once per day. It will also respond to different requests from the Arduino.

**The Arduino:** The Arduino works as the physical interface controller of the system. When the user wants to make a new guess, the Arduino sends a market list request to the server. The server returns the daily market list that is still available for guessing. After the user finishes a guess, the Arduino uploads the guess data to the server. When the user wants to check their points or guess history, the Arduino sends another request to the server and displays the latest data on the screen.

**The Dashboard**: The dashboard provides a more detailed web-based view of the system. It can display the user’s points, guess history, pending and settled guesses, and possibly analyze the user’s points like a simple portfolio analyzer in the stock market.

# Develop Docs
For each individual part ( Arduino, Web server, Frontend dashboard) development documents are stored in _docs folder. Read the relevant documentation before starting work.

# git repo
https://github.com/Mr-speakless/GambleBox