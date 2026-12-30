// FUN_00903f96 at 00903f96

void FUN_00903f96(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  bool bVar5;
  
  *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + -1;
  iVar1 = *(int *)(param_1 + 0x20);
  if (0 < *(int *)(param_1 + 0x28)) {
    iVar2 = *(int *)(param_1 + 0x18);
    piVar3 = *(int **)(param_1 + 0x1c);
    *piVar3 = iVar2;
    *(int **)(iVar2 + 4) = piVar3;
    *(int *)(iVar1 + 0x50) = *(int *)(iVar1 + 0x50) - *(int *)(param_1 + 0x24);
    if (*(uint *)(iVar1 + 0x50) < *(uint *)(iVar1 + 0x78)) {
      iVar2 = *(int *)(iVar1 + 0x44);
      if (iVar2 == 0) {
        bVar5 = (*(uint *)(iVar1 + 0x28) & 0x80000000) != 0;
        if (bVar5) {
          FUN_008f1bef(0x7fffffff,0);
        }
        FUN_008f30c1(2,bVar5);
      }
      else {
        uVar4 = FUN_00903cd8(iVar1,iVar2,0x80000);
        *(undefined4 *)(*(int *)(iVar2 + 4) + 4) = *(undefined4 *)(iVar2 + 0x10);
        FUN_008f31fd(iVar1,iVar2,uVar4,0);
      }
    }
  }
  FUN_008f1c73(*(undefined4 *)(iVar1 + 8),param_1);
  return;
}

