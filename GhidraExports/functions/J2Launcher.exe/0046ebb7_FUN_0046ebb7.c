// FUN_0046ebb7 at 0046ebb7

undefined8 FUN_0046ebb7(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 unaff_EDI;
  int iVar5;
  
  (*DAT_00cc7476)(&DAT_009e0370);
  iVar5 = param_1;
  iVar2 = (*DAT_009dfe80)(param_1,param_2);
  uVar3 = (*DAT_00cc7492)();
  iVar4 = FUN_005d89b1(&DAT_009e2040,param_1,0x400);
  if ((iVar4 != -1) && (iVar2 != -1)) {
    iVar4 = FUN_0046d05a(&DAT_009e2040);
    if (iVar4 != 0) {
      FUN_0046e85e(iVar2);
      if (param_2 != 0) {
        uVar1 = *(undefined4 *)(PTR_DAT_009e0428 + 0x1bdd);
        *(undefined4 *)(param_2 + 0x1c) = 0;
        *(undefined4 *)(param_2 + 0x20) = uVar1;
      }
    }
  }
  (*DAT_00cc7482)(uVar3);
  (*DAT_00cc747a)(&DAT_009e0370);
  return CONCAT44(unaff_EDI,*(undefined4 *)(iVar5 + 0xc));
}

