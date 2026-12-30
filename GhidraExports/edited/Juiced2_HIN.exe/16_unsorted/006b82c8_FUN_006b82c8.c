// FUN_006b82c8 at 006b82c8

int __cdecl FUN_006b82c8(void *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 *_Buf1;
  
  iVar3 = 0;
  if (param_1 == (void *)0x0) {
    FUN_006b3451();
  }
  _Buf1 = &DAT_007df340;
  do {
    iVar1 = _memcmp(_Buf1,param_1,100);
    if (iVar1 == 0) {
      return iVar3;
    }
    _Buf1 = _Buf1 + 0x19;
    iVar3 = iVar3 + 1;
  } while ((int)_Buf1 < 0x7dffc0);
  iVar3 = 0;
  piVar2 = &DAT_007df340;
  do {
    if (*piVar2 == 0) {
      _memcpy(&DAT_007df340 + iVar3 * 0x19,param_1,100);
      return iVar3;
    }
    piVar2 = piVar2 + 0x19;
    iVar3 = iVar3 + 1;
  } while ((int)piVar2 < 0x7dffc0);
  return -1;
}

