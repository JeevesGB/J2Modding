// FUN_0056f6d0 at 0056f6d0

int * FUN_0056f6d0(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  
  iVar1 = DAT_007adba8 - (int)DAT_007adba4 >> 0x1f;
  iVar3 = (DAT_007adba8 - (int)DAT_007adba4) / 0x50 + iVar1;
  if (iVar3 != iVar1) {
    uVar2 = 0;
    piVar4 = DAT_007adba4;
    do {
      if (*piVar4 == DAT_007a0b58) {
        return DAT_007adba4 + uVar2 * 0x14;
      }
      uVar2 = uVar2 + 1;
      piVar4 = piVar4 + 0x14;
    } while (uVar2 < (uint)(iVar3 - iVar1));
  }
  return (int *)0x0;
}

