\# Features

The work for web server site is to fetch the market data from poly market.

1. get the 20 market lists from  polymarket which will end at next day 00:00-24:00. the market list for everyday must be refreshed by the new list.
2. process the market information, mainly focus on the market question, market odds (do not need to keep refreshing, only get this data once), market id)
3. response to Arduino's request. Which including: request for today's market lists, request for current user's point, request for history of user's bet (with market result).

   1. Response to Arduino about today's market lists. Arduino will request for today's market list every time when it switch to guess page or when Arduino just opened and user press the green button. The server should response every Arduino's market list request. Server should filter those market that already have been guessed and only response the list with rest of markets. Server will send the market questions, market id and current odds to Arduino.
4. Receive data from Arduino, including the markets id, how many point user bet.
5. At the end of every day, remove those markets that user doesn't bet or skip (they bet 0 point on that)
6. Check the market result by using 'get market list by id' to update user's betting result.



\# polymarket API

list markets doc: https://docs.polymarket.com/api-reference/markets/list-markets-keyset-pagination
get market by id doc: https://docs.polymarket.com/api-reference/markets/get-market-by-id

example for Get 5 markets which will end at 2026-4-21 00:00:00am to 2026-4-21 12:00:00 pm

```jsx

curl.exe --request GET `

\&#x20; --url "https://gamma-api.polymarket.com/markets/keyset?limit=5\\\&closed=false\\\&order=endDate\\\&ascending=true\\\&end\\\_date\\\_min=2026-04-21T00:00:00Z\\\&end\\\_date\\\_max=2026-04-21T12:00:00Z" `

```



\# Tech Stack

Use node.js to build the backend server.

The web will be deployed on digital ocean  web server.



\# development environment

\- Node commands must run in WSL and load NVM in non-interactive shell.

