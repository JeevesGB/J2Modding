// FUN_006abcd6 at 006abcd6

int __cdecl FUN_006abcd6(FILE *param_1)

{
  int iVar1;
  
  if (param_1 == (FILE *)0x0) {
    return 0;
  }
  iVar1 = _fclose(param_1);
  return iVar1;
}

