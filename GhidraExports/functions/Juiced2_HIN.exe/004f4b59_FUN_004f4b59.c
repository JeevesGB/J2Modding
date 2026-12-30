// FUN_004f4b59 at 004f4b59

int FUN_004f4b59(char *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    iVar1 = __stricmp(param_1,(&PTR_s_Rookie_0076d4e0)[iVar2]);
    if (iVar1 == 0) {
      return iVar2;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 10);
  FUN_004320d2();
  return 0;
}

