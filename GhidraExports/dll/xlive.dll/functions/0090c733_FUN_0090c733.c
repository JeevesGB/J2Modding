// FUN_0090c733 at 0090c733

undefined4 __thiscall FUN_0090c733(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uStack_10;
  
  Remove(&param_2);
  if (*(int *)(param_1 + 0x154) != 0) {
    return 0;
  }
  uVar4 = *(undefined4 *)(param_1 + 0x10);
  uVar1 = *(undefined4 *)(param_1 + 0x18);
  uVar2 = *(undefined4 *)(param_1 + 0x1c);
  param_2 = param_1;
  Remove(&param_2);
  if ((((DAT_00ab594c == 0) || (iVar3 = FUN_0090b9ab(0), iVar3 == 0)) ||
      (*(int *)(param_1 + 0xc) == 1)) || (*(int *)(param_1 + 0xc) == -0x7ffffff6)) {
    uVar4 = *(undefined4 *)(param_1 + 4);
  }
  else {
    iVar3 = FUN_0090c550(uVar4,uStack_10,uVar1,uVar2,param_1);
    if (iVar3 == 0) {
      return 0;
    }
    uVar4 = *(undefined4 *)(iVar3 + 4);
  }
  FUN_00945542(uVar4);
  return 0;
}

