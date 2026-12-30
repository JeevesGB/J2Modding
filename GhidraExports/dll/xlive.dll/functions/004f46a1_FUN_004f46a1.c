// FUN_004f46a1 at 004f46a1

void __thiscall FUN_004f46a1(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_2 + 0x3c) + param_2;
  *(int *)(param_1 + 0x3c) = iVar2;
  iVar1 = FUN_004f450a(param_2);
  if (iVar1 < 0) {
    return;
  }
  iVar1 = FUN_004f4530(iVar2);
  if (iVar1 < 0) {
    return;
  }
  *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(iVar2 + 0x3c);
  if (*(int *)(param_1 + 4) == 0) {
LAB_004f46ef:
    if (*(int *)(param_1 + 8) == 0) goto LAB_004f4714;
  }
  else {
    iVar2 = FUN_004f457c(param_2,iVar2,param_3);
    if (iVar2 < 0) {
      return;
    }
    if (*(int *)(param_1 + 4) == 0) goto LAB_004f46ef;
  }
  iVar2 = FUN_004f460c(param_3);
  if (iVar2 < 0) {
    return;
  }
  if ((*(int *)(param_1 + 8) != 0) && (iVar2 = FUN_004f4334(), iVar2 < 0)) {
    return;
  }
LAB_004f4714:
  if (*(int *)(param_1 + 4) != 0) {
    FUN_004f45d4(param_3);
  }
  return;
}

