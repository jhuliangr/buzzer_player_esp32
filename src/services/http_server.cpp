#include "http_server.h"
#include "global_state.h"
#include "control_page.h"
#include "controls.h"

void config_http_server()
{
  server.enableCORS(true);

  server.on("/", HTTP_GET, [](){
    server.send(200, "text/html", getControlPage());
  });
  server.on("/stop", HTTP_GET, [](){
    play = false;
    server.send(200, "text/html", "done");
  });
  server.on("/play", HTTP_GET, [](){
    play = true;
    server.send(200, "text/html", "done");
  });
  server.on("/next", HTTP_GET, [](){
    nextSong();
    server.send(200, "text/html", current_song->name);
  });

  server.onNotFound([](){
    server.send(404, "text/plain", "Endpoint not found. Try / or /mobile");
  });

  server.begin();
}
