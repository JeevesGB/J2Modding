// FUN_0041b8ed at 0041b8ed

void FUN_0041b8ed(int param_1,int *param_2)

{
  void *this;
  int extraout_ECX;
  int extraout_ECX_00;
  int extraout_ECX_01;
  int extraout_ECX_02;
  int extraout_ECX_03;
  int extraout_ECX_04;
  
  if (*(int *)(param_1 + 0x4c) == 0) {
    FUN_005a7d40(L"Car Telemetry");
    FUN_0042a213();
    if (param_1 != 0) {
      FUN_0056f0d0();
    }
    FUN_005a7d40(L"Differential Telemetry");
    FUN_0042a213();
    if (param_1 != 0) {
      FUN_0056f0d0();
    }
    FUN_005a7d40(L"Drift Telemetry");
    FUN_0042a213();
    if (param_1 != 0) {
      FUN_0056f0d0();
    }
    FUN_005a7d40(L"Front Left Wheel Telemetry");
    FUN_0042a213();
    if (param_1 != 0) {
      FUN_0056f0d0();
    }
    FUN_005a7d40(L"Front Right Wheel Telemetry");
    FUN_0042a213();
    if (param_1 != 0) {
      FUN_0056f0d0();
    }
    FUN_005a7d40(L"Rear Left Wheel Telemetry");
    FUN_0042a213();
    if (param_1 != 0) {
      FUN_0056f0d0();
    }
    FUN_005a7d40(L"Rear Right Wheel Telemetry");
    FUN_0042a213();
    if (param_1 != 0) {
      FUN_0056f0d0();
    }
    FUN_0042a213();
    FUN_0041b48c(this,*(int *)(param_1 + 0xc));
    FUN_0041b5c2(extraout_ECX);
    FUN_0041b669(extraout_ECX_00);
    FUN_0041b6db(extraout_ECX_01);
    FUN_0041b6db(extraout_ECX_02);
    FUN_0041b6db(extraout_ECX_03);
    FUN_0041b6db(extraout_ECX_04);
  }
  if (*(int *)(param_1 + 0x6c) != 0) {
    FUN_0041b004();
    FUN_0041b13a();
    FUN_0041b204();
    FUN_0041b276();
    FUN_0041b276();
    FUN_0041b276();
    FUN_0041b276();
  }
  FUN_0041adf4(param_1);
  FUN_005a84a0(*(void **)(param_1 + 0x68),param_2);
  return;
}

