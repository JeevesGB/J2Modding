// FUN_00463b3c at 00463b3c

undefined4 FUN_00463b3c(char *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int unaff_ESI;
  int iVar3;
  
  iVar3 = 0;
  if (0 < *(int *)(unaff_ESI + 0x6a0)) {
    puVar2 = (undefined4 *)(unaff_ESI + 100);
    do {
      iVar1 = __stricmp((char *)*puVar2,param_1);
      if (iVar1 == 0) {
        return *(undefined4 *)(unaff_ESI + 0x60 + iVar3 * 8);
      }
      iVar3 = iVar3 + 1;
      puVar2 = puVar2 + 2;
    } while (iVar3 < *(int *)(unaff_ESI + 0x6a0));
  }
  if (param_2 != 0) {
    FUN_004320d2();
  }
  return 0xffffffff;
}

