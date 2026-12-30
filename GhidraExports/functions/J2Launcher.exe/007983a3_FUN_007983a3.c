// FUN_007983a3 at 007983a3

int FUN_007983a3(undefined4 param_1,int param_2)

{
  char *_Str;
  size_t sVar1;
  void *_Memory;
  int iVar2;
  
  if (param_2 != 1) {
    return 6;
  }
  _Str = (char *)FUN_007992ea(7);
  sVar1 = _strlen(_Str);
  _Memory = operator_new(sVar1 + 0x101);
  if (_Memory == (void *)0x0) {
    iVar2 = 6;
  }
  else {
    FUN_007c47c6(_Str,_Memory,s__FILE__00c883f4,param_1);
    iVar2 = FUN_00797e05(_Memory,0x40);
    _free(_Memory);
    iVar2 = 5 - (uint)(iVar2 != 1);
  }
  return iVar2;
}

