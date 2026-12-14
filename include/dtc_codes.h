#ifndef DTC_CODES_H
#define DTC_CODES_H

#include <Arduino.h>

struct DtcInfo {
  int code;
  const char* name;
  const char* possibleCause;
};

// قائمة مبدئية لرموز أعطال شائعة في أنظمة BMW الكلاسيكية (أمثلة تعليمية/تشخيصية)
static const DtcInfo KNOWN_DTCS[] = {
  {1211, "DME Control Unit", "Internal DME fault or power supply / ground issue"},
  {1215, "Air Flow Sensor (AFM)", "AFM potentiometer/flap fault, harness open/short, or intake air leak"},
  {1221, "Oxygen Sensor (O2)", "O2 sensor aging, wiring fault, or persistent rich/lean mixture"},
  {1222, "Lambda Control", "Fuel delivery issue, injector fault, vacuum leak, or O2 signal issue"},
  {1223, "Engine Coolant Temp Sensor (ECT)", "ECT sensor open/short circuit or connector corrosion"},
  {1224, "Intake Air Temp Sensor (IAT)", "IAT sensor circuit fault or poor electrical contact"},
  {1231, "Battery Voltage / Main Relay", "Low charging/system voltage or main relay contact resistance"},
  {1262, "Idle Speed Actuator", "Idle control valve sticking, dirty bore, or control circuit fault"}
};

static const size_t KNOWN_DTC_COUNT = sizeof(KNOWN_DTCS) / sizeof(KNOWN_DTCS[0]);

inline const DtcInfo* findDtc(int code) {
  for (size_t i = 0; i < KNOWN_DTC_COUNT; ++i) {
    if (KNOWN_DTCS[i].code == code) {
      return &KNOWN_DTCS[i];
    }
  }
  return nullptr;
}

#endif