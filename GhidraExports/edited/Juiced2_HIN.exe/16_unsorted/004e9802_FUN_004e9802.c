// FUN_004e9802 at 004e9802

int FUN_004e9802(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = 0;
  if (DAT_007aa334 == 0) {
    piVar2 = &DAT_007aa08c;
    do {
      if (*piVar2 != -1) {
        iVar3 = iVar3 + 1;
      }
      piVar2 = piVar2 + 4;
    } while ((int)piVar2 < 0x7aa27c);
    if ((*(int *)(DAT_007a08e8 + 0x3b0) != 0) &&
       (iVar1 = *(int *)(*(int *)(DAT_007a08e8 + 0x4c) + 0x40), iVar1 != 0)) {
      iVar1 = __stricmp(&DAT_007aa320,(char *)(iVar1 + 0xc4));
      if ((iVar1 != 0) ||
         (DAT_007aa32c != *(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x4c) + 0x40) + 0xd0))) {
        iVar3 = iVar3 + 1;
      }
    }
    return iVar3;
  }
  iVar3 = *(int *)(*(int *)(DAT_007a08e8 + 0x88) + 0x3c);
  if (iVar3 != 0) {
    FUN_0056f0c0();
  }
  iVar1 = FUN_0046160e(iVar3);
  if (0 < iVar1) {
    if (iVar3 != 0) {
      FUN_0056f0d0();
    }
    return 1;
  }
  if (iVar3 != 0) {
    FUN_0056f0d0();
  }
  return 0;
}

