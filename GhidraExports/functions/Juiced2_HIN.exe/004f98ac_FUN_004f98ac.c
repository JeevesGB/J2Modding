// FUN_004f98ac at 004f98ac

void FUN_004f98ac(char *param_1)

{
  int iVar1;
  int iVar2;
  int unaff_EDI;
  
  for (iVar2 = *(int *)(unaff_EDI + 0x50); iVar2 != *(int *)(unaff_EDI + 0x54); iVar2 = iVar2 + 0x84
      ) {
    iVar1 = __stricmp(*(char **)(iVar2 + 0x2c),param_1);
    if (iVar1 == 0) {
      *(undefined4 *)(iVar2 + 0x40) = 0xffffffff;
    }
  }
  return;
}

