// FUN_00833698 at 00833698

undefined4 FUN_00833698(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  uVar1 = *(uint *)(*(int *)(param_1 + 0x14) + 0xc);
  if ((uVar1 & 4) == 0) {
    return 1;
  }
  if ((uVar1 & 8) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_00765e7c(*(undefined4 *)(param_1 + 0x4c));
    iVar2 = iVar2 + -1;
  }
  iVar4 = 0;
  if (-1 < iVar2) {
    do {
      *(int *)(param_1 + 0x58) = iVar4;
      iVar3 = FUN_00833294();
      if (iVar3 == 0) {
        return 0;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 <= iVar2);
  }
  return 1;
}

