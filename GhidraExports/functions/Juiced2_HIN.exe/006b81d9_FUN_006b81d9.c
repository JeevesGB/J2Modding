// FUN_006b81d9 at 006b81d9

int __cdecl FUN_006b81d9(void *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 *_Buf1;
  
  iVar3 = 0;
  if (param_1 == (void *)0x0) {
    FUN_006b3451();
  }
  _Buf1 = &DAT_007dffc0;
  do {
    iVar1 = _memcmp(_Buf1,param_1,0x20);
    if (iVar1 == 0) {
      return iVar3;
    }
    _Buf1 = _Buf1 + 8;
    iVar3 = iVar3 + 1;
  } while ((int)_Buf1 < 0x7e03c0);
  iVar3 = 0;
  piVar2 = &DAT_007dffc0;
  do {
    if (*piVar2 == 0) {
      _memcpy(&DAT_007dffc0 + iVar3 * 8,param_1,0x20);
      return iVar3;
    }
    piVar2 = piVar2 + 8;
    iVar3 = iVar3 + 1;
  } while ((int)piVar2 < 0x7e03c0);
  return -1;
}

