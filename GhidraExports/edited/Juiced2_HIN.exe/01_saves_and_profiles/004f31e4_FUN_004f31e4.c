// FUN_004f31e4 at 004f31e4

int * FUN_004f31e4(char *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  piVar1 = DAT_007992b8;
  iVar4 = 0;
  if (0 < *DAT_007992b8) {
    piVar3 = DAT_007992b8 + 2;
    do {
      iVar2 = __stricmp((char *)*piVar3,param_1);
      if (iVar2 == 0) {
        return piVar1 + iVar4 * 0x1e + 1;
      }
      iVar4 = iVar4 + 1;
      piVar3 = piVar3 + 0x1e;
    } while (iVar4 < *piVar1);
  }
  FUN_004320d2();
  return (int *)0x0;
}

