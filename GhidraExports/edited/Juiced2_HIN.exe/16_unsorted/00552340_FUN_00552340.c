// FUN_00552340 at 00552340

int FUN_00552340(char *param_1)

{
  int iVar1;
  uint uVar2;
  int unaff_EDI;
  
  uVar2 = 0;
  if (*(int *)(unaff_EDI + 0x14) - *(int *)(unaff_EDI + 0x10) >> 2 != 0) {
    do {
      if ((*(int *)(*(int *)(unaff_EDI + 0x10) + uVar2 * 4) != 0) &&
         (iVar1 = FUN_0056a1a0(param_1,0), iVar1 != 0)) {
        return iVar1;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)(*(int *)(unaff_EDI + 0x14) - *(int *)(unaff_EDI + 0x10) >> 2));
  }
  return 0;
}

