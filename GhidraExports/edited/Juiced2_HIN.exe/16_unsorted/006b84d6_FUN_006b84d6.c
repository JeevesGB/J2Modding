// FUN_006b84d6 at 006b84d6

undefined4 __cdecl FUN_006b84d6(void *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *_Buf1;
  
  if (param_1 == (void *)0x0) {
    FUN_006b3451();
  }
  iVar2 = 0;
  _Buf1 = &DAT_007df340;
  do {
    iVar1 = _memcmp(_Buf1,param_1,100);
    if (iVar1 == 0) {
      (&DAT_007df340)[iVar2 * 0x19] = 0;
      return 0;
    }
    _Buf1 = _Buf1 + 0x19;
    iVar2 = iVar2 + 1;
  } while ((int)_Buf1 < 0x7dffc0);
  return 1;
}

