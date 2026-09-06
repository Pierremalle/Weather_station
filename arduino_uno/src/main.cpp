#include <Arduino.h>
#include "Arduino_LED_Matrix.h"
#include <states.h>
#include "../lib/state_machine/read_state.h"
#include "../lib/consts.h"
#include "../lib/utils.h"

Context *context = nullptr;

void setup()
{
  Serial.begin(115200);
  setup_matrix(matrix);
  dht.begin();
  digitalWrite(POWER, HIGH);

  delay(2000);

  context = new Context(new ReadState());
}

void loop()
{
  if (context != nullptr)
  {
    context->run();
  }
}