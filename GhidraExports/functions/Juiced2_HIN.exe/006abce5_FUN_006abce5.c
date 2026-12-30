// FUN_006abce5 at 006abce5

int __cdecl FUN_006abce5(FILE *param_1)

{
  int iVar1;
  
  if (param_1 == (FILE *)0x0) {
    return 0;
  }
  iVar1 = _fflush(param_1);
  return iVar1;
}

