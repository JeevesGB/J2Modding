// FUN_0075f2f7 at 0075f2f7

uint FUN_0075f2f7(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  
  iVar4 = 0;
  uVar3 = 0x80000000;
  if ((param_1 != 0) && (0 < param_2)) {
    do {
      iVar1 = *(int *)(param_1 + iVar4 * 4);
      if (((*(byte *)(iVar1 + 0x24) & 0x20) != 0) && (uVar2 = *(uint *)(iVar1 + 0xc), uVar2 < uVar3)
         ) {
        uVar3 = uVar2;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < param_2);
    return uVar3;
  }
  return 0;
}

