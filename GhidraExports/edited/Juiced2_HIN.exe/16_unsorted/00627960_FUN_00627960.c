// FUN_00627960 at 00627960

void FUN_00627960(int *param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int local_8;
  int *local_4;
  
  local_8 = param_1[0x11];
  local_4 = (int *)0x0;
  piVar2 = (int *)FUN_0060d810(&local_8,param_1[5],(int *)0x2c);
  iVar1 = *piVar2;
  if (iVar1 != *param_1) {
    if (iVar1 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 8 + iVar1));
    }
    iVar1 = *param_1;
    *param_1 = *piVar2;
    if (iVar1 != 0) {
      FUN_0056cd30();
    }
  }
  if (param_1 != (int *)0x0) {
    piVar2 = (int *)(*(int *)(param_1[1] + 4) + 4 + (int)param_1);
    uVar3 = InterlockedDecrement(piVar2 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar2 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if (local_4 != (int *)0x0) {
    (**(code **)(*local_4 + 4))(local_8);
  }
  if (param_1[0x11] != 0) {
    FUN_0056e3b0(param_1[0x11]);
  }
  param_1[0x11] = 0;
  param_1[1] = 1;
  return;
}

