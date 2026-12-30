// FUN_0053f070 at 0053f070

void FUN_0053f070(int param_1,int param_2,undefined *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar3 = param_2 - param_1 >> 3;
  iVar4 = (iVar3 + -2) / 2;
  iVar5 = param_1 + iVar4 * 8;
  FUN_0053f0e0(iVar4,iVar3,param_3,*(undefined4 *)(param_1 + iVar4 * 8),
               *(undefined4 *)(param_1 + 4 + iVar4 * 8));
  while (iVar4 != 0) {
    puVar1 = (undefined4 *)(iVar5 + -4);
    puVar2 = (undefined4 *)(iVar5 + -8);
    iVar5 = iVar5 + -8;
    iVar4 = iVar4 + -1;
    FUN_0053f0e0(iVar4,iVar3,param_3,*puVar2,*puVar1);
  }
  return;
}

