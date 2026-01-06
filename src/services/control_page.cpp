#include "control_page.h"
#include <WString.h>
#include "global_state.h"

String getControlPage()
{
  String html = R"rawliteral(
  <html lang="en">
<head>
  <meta charset="UTF-8">
  <title>Buzzer Control</title>
  <style>
    body {
      font-family: Arial, sans-serif;
      text-align: center;
      margin-top: 50px;
      background-color: #453F3C;
      color: #DBDFAC;
    }

    button {
      font-size: 24px;
      padding: 15px 40px;
      cursor: pointer;
      border-radius: 10px;
      margin-inline: 10px;
    }

    #status {
      margin-top: 20px;
      font-size: 18px;
    }

    .stop {
      background-color: #DB162F;
      color: #DBDFAC;
    }

    .play {
      background-color: #087F8C;
      color: #DBDFAC;
    }

    .next {
      background-color: #275DAD;
      color: #DBDFAC;
    }

    .song {
      margin-top: 20px;
      font-size: 18px;
    }

    .hide {
      display: none;
    }
  </style>
</head>

<body>
  <h1>Buzzer Control</h1>
  <div id="status"></div>
  <button onclick="playStopMusic()" class=
  )rawliteral" + String(play ? "'stop'" : "'play'") +

                R"rawliteral(
  id="play_pause">
  )rawliteral" +
                String(play ? "STOP" : "PLAY") +
                R"rawliteral(
  </button>
  <button onclick="next()" class="next" id="next">NEXT</button>
  <div id="song" class="song hide">
)rawliteral" +
                String(current_song->name) + R"rawliteral(
  </div>
  <script>
    const firstSong = document.getElementById("song");
    const nextButton = document.getElementById("next");
    function timeOut(timeoutMs = 1000) {
      const controller = new AbortController();
      const signal = controller.signal;
      return setTimeout(() => controller.abort(), timeoutMs);
    }
    const ERROR_MESSAGE = "Error connecting with the ESP32";
    async function playStopMusic() {
      const button = document.getElementById("play_pause");
      const time = timeOut();
      if (button.classList.contains("stop")) {
        try {
          const response = await fetch("/stop");
          clearTimeout(time);
          const data = await response.text();
          if (data == "done") {
            button.innerText = "PLAY";
            button.classList.remove("stop");
            button.classList.add("play");
          }
        }
        catch (error) {
          clearTimeout(time);
          document.getElementById("status").innerText =
            ERROR_MESSAGE;
          console.error(error);
        }
      } else {
        try {
          const response = await fetch("/play");
          clearTimeout(time);
          const data = await response.text();
          if (data == "done") {
            button.innerText = "STOP";
            button.classList.remove("play");
            button.classList.add("stop");
          }
        }
        catch (error) {
          clearTimeout(time);
          document.getElementById("status").innerText =
            ERROR_MESSAGE;
          console.error(error);
        }
      }
    }
    async function next() {
      const time = timeOut();
      try {
        const response = await fetch("/next");
        clearTimeout(time);
        const data = await response.text();

        if (data == "goldWind") {
          firstSong.innerText = "Gold Wind (JOJO)";
          } else {
          firstSong.innerText = "Time Song (Zelda)";
        }
      }
      catch (error) {
        clearTimeout(time);
        document.getElementById("status").innerText =
          ERROR_MESSAGE;
        console.error(error);
      }
    }
    setTimeout(() => {
      if (firstSong.innerText.trim() == "goldWind") {
        firstSong.innerText = "Gold Wind (JOJO)";
      } else {
        firstSong.innerText = "Time Song (Zelda)";
      }
      firstSong.classList.remove("hide");
    }, 110);
  </script>
</body>

</html>
  )rawliteral";
  return html;
}