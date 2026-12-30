// FUN_004f6765 at 004f6765

int FUN_004f6765(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar2 = DAT_007992a4;
  iVar1 = *(int *)(DAT_007992a4 + 4);
  iVar5 = 0;
  if (0 < iVar1) {
    iVar4 = DAT_007992a4 + 8;
    do {
      iVar3 = FUN_004f6d2f(iVar4);
      if (iVar3 == param_1) {
        return iVar5 * 0x80 + 8 + iVar2;
      }
      iVar5 = iVar5 + 1;
      iVar4 = iVar4 + 0x80;
    } while (iVar5 < iVar1);
  }
  return 0;
}

