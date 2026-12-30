// FUN_005840c0 at 005840c0

void FUN_005840c0(int *param_1,undefined2 param_2,uint param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  int *local_8;
  int *local_4;
  
  piVar4 = (int *)0x0;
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
    if ((local_8 != (int *)0x0) && (iVar1 = FUN_0056f040((int)local_8), iVar1 != 0)) {
      piVar4 = local_8;
    }
  }
  local_4 = piVar4;
  piVar2 = (int *)FUN_00586670((int *)&local_4,param_2,param_3);
  iVar1 = *piVar2;
  if (iVar1 != param_1[0x7a]) {
    if (iVar1 != 0) {
      InterlockedIncrement((LONG *)(iVar1 + 4));
    }
    iVar1 = param_1[0x7a];
    param_1[0x7a] = *piVar2;
    if (iVar1 != 0) {
      FUN_005a0220();
    }
  }
  if ((param_1 != (int *)0x0) && (uVar3 = InterlockedDecrement(param_1 + 1), (uVar3 & 0x3fff) == 0))
  {
    if (0x4000 < (uVar3 & 0x7ffc000)) {
      (**(code **)(*param_1 + 0xc))();
    }
    FUN_0056f130();
  }
  if ((piVar4 != (int *)0x0) && (uVar3 = InterlockedDecrement(piVar4 + 1), (uVar3 & 0x3fff) == 0)) {
    if (0x4000 < (uVar3 & 0x7ffc000)) {
      (**(code **)(*piVar4 + 0xc))();
    }
    FUN_0056f130();
  }
  if (local_8 != (int *)0x0) {
    FUN_0056f130();
  }
  param_1[0x7c] = *(int *)(param_4 + 4);
  param_1[0x7d] = *(int *)(param_4 + 8);
  param_1[0x8c] = *(int *)(param_4 + 0x44);
  return;
}

