// FUN_00797f28 at 00797f28

undefined4 FUN_00797f28(undefined4 param_1,int param_2)

{
  char *_Str;
  size_t sVar1;
  void *_Memory;
  undefined4 uVar2;
  
  if (param_2 != 1) {
    return 6;
  }
  _Str = (char *)FUN_007992ea(0x1a);
  sVar1 = _strlen(_Str);
  _Memory = operator_new(sVar1 + 0x101);
  if (_Memory == (void *)0x0) {
    uVar2 = 6;
  }
  else {
    FUN_007c47c6(_Str,_Memory,s__TIMES__00c88380,param_1);
    FUN_00797e05(_Memory,0x40);
    _free(_Memory);
    uVar2 = 5;
  }
  return uVar2;
}

