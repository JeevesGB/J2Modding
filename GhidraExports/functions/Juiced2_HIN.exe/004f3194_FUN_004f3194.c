// FUN_004f3194 at 004f3194

int FUN_004f3194(char *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  piVar1 = DAT_007992b8;
  iVar3 = 0;
  if (0 < *DAT_007992b8) {
    piVar4 = DAT_007992b8 + 2;
    do {
      iVar2 = __stricmp((char *)*piVar4,param_1);
      if (iVar2 == 0) {
        return iVar3;
      }
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 0x1e;
    } while (iVar3 < *piVar1);
  }
  if (param_2 != 0) {
    FUN_004320d2();
  }
  return -1;
}

