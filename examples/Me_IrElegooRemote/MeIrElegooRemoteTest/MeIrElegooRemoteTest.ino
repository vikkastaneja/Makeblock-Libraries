#include <MeMCore.h>
#include "MeElegooIRRemote.h"

MeIR ir;

void setup()
{
  Serial.begin(9600);
  delay(500);
  Serial.println("mBot IR ready");
}

void loop()
{
  if (ir.decode())
  {
    Serial.print("IR code: ");
    unsigned long val = ir.value;
    Serial.println(val, HEX);
    switch (val)
    {
      case BTN_0: Serial.println("0"); break;
      case BTN_1: Serial.println("1"); break;
      case BTN_2: Serial.println("2"); break;
      case BTN_3: Serial.println("3"); break;
      case BTN_4: Serial.println("4"); break;
      case BTN_5: Serial.println("5"); break;
      case BTN_6: Serial.println("6"); break;
      case BTN_7: Serial.println("7"); break;
      case BTN_8: Serial.println("8"); break;
      case BTN_9: Serial.println("9"); break;
      case POWER:   Serial.println("POWER"); break;
      case VOLUP:   Serial.println("VOLUME UP"); break;
      case VOLDN:   Serial.println("VOLUME DOWN"); break;
      case CHDN:    Serial.println("CHANNEL DOWN"); break;
      case CHUP:    Serial.println("CHANNEL UP"); break;
      case PLAY_PAUSE:  Serial.println("PLAY/PAUSE"); break;
      case FUNC:    Serial.println("FUNCTION"); break;
      case REPT:    Serial.println("REPEAT"); break;
      case EQ:    Serial.println("EQUILIZER"); break;
      case SKIP_PREV:    Serial.println("SKIP PREVIOUS"); break;
      case SKIP_NEXT:    Serial.println("SKIP NEXT"); break;
      default:
        Serial.println("Unknown button");
        break;
    }

    delay(500);
  }
}