// FUN_00638320 at 00638320

long __fastcall FUN_00638320(int param_1)

{
  char *_Str;
  long lVar1;
  
  _Str = FUN_00638240();
  if (_Str != (char *)0x0) {
    lVar1 = _atol(_Str);
    return lVar1;
  }
  *(undefined4 *)(param_1 + 0x24) = 1;
  return 0;
}

