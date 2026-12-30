// FUN_00584200 at 00584200

void FUN_00584200(int *param_1,undefined4 param_2,undefined2 param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  int *local_8;
  int *local_4;
  
  piVar5 = (int *)0x0;
  if (param_1 == (int *)0x0) {
    local_8 = (int *)0x0;
  }
  else {
    InterlockedExchangeAdd(param_1 + 1,0x4000);
    local_8 = param_1;
    if ((param_1[1] & 0x40000000U) != 0) {
      FUN_0056f130();
      local_8 = (int *)0x0;
    }
    if ((local_8 != (int *)0x0) && (iVar2 = FUN_0056f040((int)local_8), iVar2 != 0)) {
      piVar5 = local_8;
    }
  }
  local_4 = piVar5;
  piVar3 = (int *)FUN_00585fa0((int *)&local_4,param_3,param_2);
  iVar2 = *piVar3;
  if (iVar2 != param_1[0x5e]) {
    if (iVar2 != 0) {
      InterlockedIncrement((LONG *)(iVar2 + 4));
    }
    piVar1 = (int *)param_1[0x5e];
    param_1[0x5e] = *piVar3;
    if ((piVar1 != (int *)0x0) && (uVar4 = InterlockedDecrement(piVar1 + 1), (uVar4 & 0x3fff) == 0))
    {
      if (0x4000 < (uVar4 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if ((param_1 != (int *)0x0) && (uVar4 = InterlockedDecrement(param_1 + 1), (uVar4 & 0x3fff) == 0))
  {
    if (0x4000 < (uVar4 & 0x7ffc000)) {
      (**(code **)(*param_1 + 0xc))();
    }
    FUN_0056f130();
  }
  if ((piVar5 != (int *)0x0) && (uVar4 = InterlockedDecrement(piVar5 + 1), (uVar4 & 0x3fff) == 0)) {
    if (0x4000 < (uVar4 & 0x7ffc000)) {
      (**(code **)(*piVar5 + 0xc))();
    }
    FUN_0056f130();
  }
  if (local_8 == (int *)0x0) {
    param_1[0x79] = param_4;
    return;
  }
  FUN_0056f130();
  param_1[0x79] = param_4;
  return;
}

