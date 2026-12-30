// FUN_0046e895 at 0046e895

undefined8 FUN_0046e895(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = (*DAT_009e0348)(param_1);
  uVar2 = (*DAT_00cc7492)();
  if (iVar1 != -1) {
    iVar3 = FUN_0046d05a(param_1);
    if (iVar3 != 0) {
      FUN_0046e85e(iVar1);
    }
  }
  (*DAT_00cc7482)(uVar2);
  return CONCAT44(&stack0xfffffffc,*(undefined4 *)(param_2 + 0xc));
}

