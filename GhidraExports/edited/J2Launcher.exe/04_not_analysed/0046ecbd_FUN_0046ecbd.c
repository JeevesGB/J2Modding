// FUN_0046ecbd at 0046ecbd

undefined8 FUN_0046ecbd(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 unaff_ESI;
  
  iVar1 = (*DAT_009e03f4)(param_1,param_2,param_3);
  uVar2 = (*DAT_00cc7492)();
  if (iVar1 != 0) {
    iVar3 = FUN_0046d05a(param_1);
    if (iVar3 != 0) {
      FUN_0046e85e(iVar1);
    }
  }
  (*DAT_00cc7482)(uVar2);
  return CONCAT44(unaff_ESI,*(undefined4 *)(param_2 + 0x10));
}

