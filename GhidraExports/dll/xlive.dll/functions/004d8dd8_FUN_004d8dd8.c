// FUN_004d8dd8 at 004d8dd8

void __fastcall FUN_004d8dd8(int param_1)

{
  short sVar1;
  
  *(undefined1 *)(param_1 + 0x2c8) = 0;
  FUN_008c922c();
  sVar1 = *(short *)(param_1 + 0x2ca);
  if (sVar1 != 0) {
    FUN_00452299(sVar1);
    *(short *)(param_1 + 0x2ca) = 0;
  }
  sVar1 = *(short *)(param_1 + 0x2d0);
  if (sVar1 != 0) {
    FUN_00452299(sVar1);
    *(short *)(param_1 + 0x2d0) = 0;
  }
  sVar1 = *(short *)(param_1 + 0x2d8);
  if (sVar1 != 0) {
    FUN_00452299(sVar1);
    *(short *)(param_1 + 0x2d8) = 0;
  }
  sVar1 = *(short *)(param_1 + 0x2e0);
  if (sVar1 != 0) {
    FUN_00452299(sVar1);
    *(short *)(param_1 + 0x2e0) = 0;
  }
  sVar1 = *(short *)(param_1 + 0x2e8);
  if (sVar1 != 0) {
    FUN_00452299(sVar1);
    *(short *)(param_1 + 0x2e8) = 0;
  }
  FUN_004d8ba1();
  return;
}

