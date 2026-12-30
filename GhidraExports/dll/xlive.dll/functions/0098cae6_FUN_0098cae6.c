// FUN_0098cae6 at 0098cae6

wchar_t * FUN_0098cae6(uint param_1)

{
  if (param_1 < 0x40c8004a) {
    if (param_1 == 0x40c80049) {
      return L"RecDeviceDesc";
    }
    if (param_1 == 0x10040047) {
      return L"AutoMix";
    }
    if (param_1 == 0x10040048) {
      return L"MicBoost";
    }
    if (param_1 == 0x1004004e) {
      return L"VadHigh";
    }
    if (param_1 == 0x1004004f) {
      return L"VadNormal";
    }
  }
  else {
    if (param_1 == 0x40c8004b) {
      return L"PlayDeviceDesc";
    }
    if (param_1 == 0x5004004c) {
      return L"VolumeLevel";
    }
    if (param_1 == 0x5004004d) {
      return L"RecLevel";
    }
    if (param_1 == 0x6010004a) {
      return L"PlayDevice";
    }
  }
  return (wchar_t *)0x0;
}

