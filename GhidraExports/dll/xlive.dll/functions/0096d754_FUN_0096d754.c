// FUN_0096d754 at 0096d754

undefined4 FUN_0096d754(void)

{
  void *_Dst;
  undefined4 uVar1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00ab8214);
  _Dst = (void *)FUN_00936e15(0x80);
  if (_Dst == (void *)0x0) {
    _Dst = (void *)0x0;
  }
  else {
    memset(_Dst,0,0x80);
  }
  if (_Dst == (void *)0x0) {
    uVar1 = 0x8007000e;
  }
  else {
    DAT_00ab8338 = 1;
    uVar1 = 0;
  }
  DAT_00ab833c = _Dst;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00ab8214);
  return uVar1;
}

