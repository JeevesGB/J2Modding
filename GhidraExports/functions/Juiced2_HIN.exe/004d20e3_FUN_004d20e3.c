// FUN_004d20e3 at 004d20e3

uint FUN_004d20e3(char *param_1)

{
  int iVar1;
  uint uVar2;
  int unaff_ESI;
  int iVar3;
  
  uVar2 = 0;
  if (*(int *)(unaff_ESI + 0x8c0) - *(int *)(unaff_ESI + 0x8bc) >> 5 != 0) {
    iVar3 = 0;
    do {
      iVar1 = __stricmp(*(char **)(iVar3 + 0x10 + *(int *)(unaff_ESI + 0x8bc)),param_1);
      if (iVar1 == 0) {
        return uVar2;
      }
      uVar2 = uVar2 + 1;
      iVar3 = iVar3 + 0x20;
    } while (uVar2 < (uint)(*(int *)(unaff_ESI + 0x8c0) - *(int *)(unaff_ESI + 0x8bc) >> 5));
  }
  DebugBreak();
  return 0;
}

