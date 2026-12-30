// FUN_00639fb0 at 00639fb0

void __fastcall FUN_00639fb0(int *param_1)

{
  int *piVar1;
  uint uVar2;
  
  FUN_0063a3a0();
  if (param_1 != (int *)0x0) {
    InterlockedIncrement((LONG *)(*(int *)(param_1[1] + 4) + 8 + (int)param_1));
  }
  FUN_00639b10();
  if (param_1 != (int *)0x0) {
    piVar1 = (int *)(*(int *)(param_1[1] + 4) + 4 + (int)param_1);
    uVar2 = InterlockedDecrement(piVar1 + 1);
    if ((uVar2 & 0x3fff) == 0) {
      if (0x4000 < (uVar2 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  FUN_0063a250(param_1);
  if (param_1 != (int *)0x0) {
    piVar1 = (int *)(*(int *)(param_1[1] + 4) + 4 + (int)param_1);
    uVar2 = InterlockedDecrement(piVar1 + 1);
    if ((uVar2 & 0x3fff) == 0) {
      if (0x4000 < (uVar2 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return;
}

