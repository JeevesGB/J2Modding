// FUN_0076b583 at 0076b583

size_t FUN_0076b583(int param_1,void *param_2,size_t param_3)

{
  size_t sVar1;
  size_t sVar2;
  
  sVar2 = 0;
  if ((*(int *)(param_1 + 0xc) != 0) && (param_2 != (void *)0x0)) {
    sVar1 = _fwrite(param_2,param_3,1,*(FILE **)(param_1 + 0x20));
    sVar2 = 0;
    if (sVar1 != 0) {
      sVar2 = param_3;
    }
  }
  return sVar2;
}

