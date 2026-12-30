// FUN_004f4b20 at 004f4b20

int FUN_004f4b20(char *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    iVar1 = __stricmp(param_1,(&PTR_DAT_0076d518)[iVar2]);
    if (iVar1 == 0) {
      return iVar2;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x11);
  FUN_004320d2();
  return 0;
}

