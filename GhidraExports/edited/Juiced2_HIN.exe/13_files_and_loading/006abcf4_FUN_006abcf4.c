// FUN_006abcf4 at 006abcf4

size_t __cdecl FUN_006abcf4(void *param_1,size_t param_2,size_t param_3,FILE *param_4)

{
  size_t sVar1;
  
  if (param_4 == (FILE *)0x0) {
    return 0;
  }
  sVar1 = _fwrite(param_1,param_2,param_3,param_4);
  return sVar1;
}

