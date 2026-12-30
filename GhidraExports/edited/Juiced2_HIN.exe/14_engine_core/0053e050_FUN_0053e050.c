// FUN_0053e050 at 0053e050

undefined4 __thiscall FUN_0053e050(void *this,char *param_1,undefined4 *param_2)

{
  int iVar1;
  char *_Str2;
  
  _Str2 = *(char **)((int)this + 0x90);
  if (_Str2 != *(char **)((int)this + 0x94)) {
    do {
      iVar1 = __stricmp(param_1,_Str2);
      if (iVar1 == 0) {
        *param_2 = _Str2;
        return 1;
      }
      _Str2 = _Str2 + 0x30;
    } while (_Str2 != *(char **)((int)this + 0x94));
  }
  return 0;
}

