// FUN_0094dedc at 0094dedc

int __thiscall FUN_0094dedc(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int local_8;
  
  local_8 = param_1;
  iVar1 = FUN_0094b2f4();
  if (iVar1 == 0) {
    return 0;
  }
  puVar2 = (undefined4 *)0x0;
  local_8 = 0;
  if (*(int *)(param_1 + 0xa8) != *(int *)(param_1 + 0xac)) {
    iVar1 = FUN_0094bdf3(&local_8);
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar1 = FUN_0094be82();
    if (iVar1 < 0) goto LAB_0094df93;
  }
  iVar1 = FUN_0094dbd7();
  if (*(int *)(param_1 + 0x24) < iVar1 + *(int *)(param_1 + 0x20) + param_3) {
    param_3 = (*(int *)(param_1 + 0x24) - *(int *)(param_1 + 0x20)) - iVar1;
  }
  if (param_3 < 1) {
    return 0;
  }
  iVar1 = FUN_00936e15(0x24);
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)FUN_0094b53e();
  }
  if (puVar2 == (undefined4 *)0x0) {
    iVar1 = -0x7ff8fff2;
  }
  else {
    iVar1 = FUN_0094b580(param_1,param_2,param_3);
    if ((-1 < iVar1) && (iVar1 = FUN_0094bdc0(puVar2), -1 < iVar1)) {
      puVar2 = (undefined4 *)0x0;
    }
  }
LAB_0094df93:
  if (local_8 != 0) {
    iVar1 = FUN_0094be41();
  }
  if (puVar2 != (undefined4 *)0x0) {
    (**(code **)*puVar2)(1);
  }
  FUN_0094b88b(0xd);
  return iVar1;
}

