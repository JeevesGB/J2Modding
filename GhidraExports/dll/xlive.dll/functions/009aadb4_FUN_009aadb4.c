// FUN_009aadb4 at 009aadb4

void FUN_009aadb4(int param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  
  FUN_009a6a52(param_1,param_3 * 2);
  iVar1 = FUN_009aacfd(param_2,param_3);
  if (iVar1 != 0) {
    iVar4 = param_1 + 8;
    puVar2 = param_2;
    iVar3 = iVar1;
    while (iVar3 = iVar3 + -1, iVar3 != 0) {
      uVar5 = FUN_009a6dd5(iVar4,*puVar2,puVar2[1],puVar2 + 2,iVar3);
      *(int *)(iVar4 + iVar3 * 8) = (int)uVar5;
      *(int *)(iVar4 + 4 + iVar3 * 8) = (int)((ulonglong)uVar5 >> 0x20);
      iVar4 = iVar4 + 0x10;
      puVar2 = puVar2 + 2;
    }
    FUN_009a6cc9(param_1,param_1,param_1,iVar1 * 2);
    FUN_009a6e56(param_1,param_2,iVar1);
  }
  return;
}

