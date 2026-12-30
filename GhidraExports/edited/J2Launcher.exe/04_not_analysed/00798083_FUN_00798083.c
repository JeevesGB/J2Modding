// FUN_00798083 at 00798083

char FUN_00798083(undefined4 param_1,int param_2)

{
  char cVar1;
  char *_Str;
  size_t sVar2;
  void *_Memory;
  int iVar3;
  
  if (param_2 != 1) {
    return '\x06';
  }
  _Str = (char *)FUN_007992ea(0x1d);
  sVar2 = _strlen(_Str);
  _Memory = operator_new(sVar2 + 0x101);
  if (_Memory == (void *)0x0) {
    cVar1 = '\x06';
  }
  else {
    FUN_007c47c6(_Str,_Memory,s__DRIVE__00c88388,param_1);
    iVar3 = FUN_00797e05(_Memory,0x25);
    _free(_Memory);
    cVar1 = (iVar3 != 4) + '\x03';
  }
  return cVar1;
}

