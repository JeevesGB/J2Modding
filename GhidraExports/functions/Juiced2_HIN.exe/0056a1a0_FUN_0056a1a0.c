// FUN_0056a1a0 at 0056a1a0

undefined4 FUN_0056a1a0(char *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int unaff_ESI;
  uint uVar3;
  
  if ((*param_1 != '\0') &&
     (uVar3 = 0, *(int *)(unaff_ESI + 0xf0) - *(int *)(unaff_ESI + 0xec) >> 2 != 0)) {
    do {
      iVar1 = *(int *)(unaff_ESI + 0xec);
      iVar2 = *(int *)(iVar1 + uVar3 * 4);
      if (iVar2 != 0) {
        iVar2 = __stricmp(*(char **)(iVar2 + 0x4c),param_1);
        if (iVar2 == 0) {
          return *(undefined4 *)(iVar1 + uVar3 * 4);
        }
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)(*(int *)(unaff_ESI + 0xf0) - *(int *)(unaff_ESI + 0xec) >> 2));
  }
  if (param_2 != 1) {
    FUN_004320d2();
  }
  return 0;
}

