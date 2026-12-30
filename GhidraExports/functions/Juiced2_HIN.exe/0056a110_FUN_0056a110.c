// FUN_0056a110 at 0056a110

int FUN_0056a110(char *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int unaff_EDI;
  
  if (*param_1 != '\0') {
    uVar3 = 0;
    if (*(int *)(unaff_EDI + 0x110) - *(int *)(unaff_EDI + 0x10c) >> 2 != 0) {
      do {
        iVar1 = *(int *)(*(int *)(unaff_EDI + 0x10c) + uVar3 * 4);
        if (iVar1 != 0) {
          iVar2 = __stricmp(*(char **)(iVar1 + 0x4c),param_1);
          if ((iVar2 == 0) &&
             ((*(int *)(unaff_EDI + 0x130) != 0 ||
              (*(int *)(iVar1 + 0x5c + (uint)(*(uint *)(iVar1 + 100) < *(uint *)(iVar1 + 0x68)) * 4)
               == 0)))) {
            return iVar1;
          }
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < (uint)(*(int *)(unaff_EDI + 0x110) - *(int *)(unaff_EDI + 0x10c) >> 2));
    }
    FUN_004320d2();
  }
  return 0;
}

