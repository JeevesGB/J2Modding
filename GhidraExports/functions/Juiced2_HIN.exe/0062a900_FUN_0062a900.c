// FUN_0062a900 at 0062a900

void __fastcall FUN_0062a900(undefined4 *param_1)

{
  int *piVar1;
  uint uVar2;
  
  *param_1 = CJETEffectsMgr_OS::vftable;
  piVar1 = (int *)param_1[0x56];
  if (piVar1 != (int *)0x0) {
    uVar2 = InterlockedDecrement(piVar1 + 1);
    if ((uVar2 & 0x3fff) == 0) {
      if (0x4000 < (uVar2 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    param_1[0x56] = 0;
  }
  piVar1 = (int *)param_1[0x55];
  if (piVar1 != (int *)0x0) {
    uVar2 = InterlockedDecrement(piVar1 + 1);
    if ((uVar2 & 0x3fff) == 0) {
      if (0x4000 < (uVar2 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    param_1[0x55] = 0;
  }
  FUN_00628160(param_1);
  return;
}

