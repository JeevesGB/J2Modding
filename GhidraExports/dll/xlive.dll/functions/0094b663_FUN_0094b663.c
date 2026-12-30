// FUN_0094b663 at 0094b663

int __fastcall FUN_0094b663(int param_1)

{
  void *_Dst;
  int iVar1;
  
  _Dst = (void *)FUN_00936e15(0x30);
  *(void **)(param_1 + 0xb4) = _Dst;
  if (_Dst == (void *)0x0) {
    iVar1 = -0x7ff8fff2;
  }
  else {
    memset(_Dst,0,0x30);
    iVar1 = FUN_0092162a(DAT_00a6b0f0,param_1 + 0x8c);
    if (-1 < iVar1) {
      iVar1 = 0;
    }
  }
  return iVar1;
}

