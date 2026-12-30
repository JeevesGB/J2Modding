// FUN_00699ca0 at 00699ca0

void FUN_00699ca0(int *param_1)

{
  int *piVar1;
  undefined4 in_EAX;
  int *piVar2;
  uint uVar3;
  
  DAT_007a1034 = in_EAX;
  piVar2 = FUN_00699c30();
  piVar2[1] = 0;
  piVar2[2] = 0x40a00000;
  if (param_1 != (int *)*piVar2) {
    if (param_1 != (int *)0x0) {
      InterlockedIncrement(param_1 + 1);
    }
    piVar1 = (int *)*piVar2;
    *piVar2 = (int)param_1;
    if (piVar1 != (int *)0x0) {
      uVar3 = InterlockedDecrement(piVar1 + 1);
      if ((uVar3 & 0x3fff) == 0) {
        if (0x4000 < (uVar3 & 0x7ffc000)) {
          (**(code **)(*piVar1 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  if (param_1 != (int *)0x0) {
    uVar3 = InterlockedDecrement(param_1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*param_1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return;
}

