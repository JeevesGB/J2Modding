// FUN_0088225b at 0088225b

undefined4 __thiscall FUN_0088225b(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0x6e0) == 0) {
    if ((*(int *)(param_1 + 0x6e4) != 0) && (*(int *)(param_1 + 0x6cc) != 0)) {
      iVar1 = FUN_0087bceb(param_2,param_3);
      if (iVar1 != 0) goto LAB_0088228f;
    }
    uVar2 = 0;
  }
  else {
LAB_0088228f:
    uVar2 = 1;
  }
  return uVar2;
}

