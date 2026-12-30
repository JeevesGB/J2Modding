// FUN_006b8481 at 006b8481

undefined4 __cdecl FUN_006b8481(void *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *_Buf1;
  
  if (param_1 == (void *)0x0) {
    FUN_006b3451();
  }
  iVar2 = 0;
  _Buf1 = &DAT_007dffc0;
  do {
    iVar1 = _memcmp(_Buf1,param_1,0x20);
    if (iVar1 != 0) {
      (&DAT_007dffc0)[iVar2 * 8] = 0;
      return 0;
    }
    _Buf1 = _Buf1 + 8;
    iVar2 = iVar2 + 1;
  } while ((int)_Buf1 < 0x7e03c0);
  return 1;
}

