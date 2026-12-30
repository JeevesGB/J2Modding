// FUN_004f4ae7 at 004f4ae7

int FUN_004f4ae7(char *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    iVar1 = __stricmp(param_1,(&PTR_DAT_0076d568)[iVar2]);
    if (iVar1 == 0) {
      return iVar2;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 3);
  FUN_004320d2();
  return 0;
}

