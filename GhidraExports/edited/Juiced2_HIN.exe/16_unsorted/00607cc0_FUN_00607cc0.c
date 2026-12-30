// FUN_00607cc0 at 00607cc0

void FUN_00607cc0(uint param_1)

{
  void *_Dst;
  int iVar1;
  int *unaff_ESI;
  
  FUN_00603970(unaff_ESI,param_1);
  iVar1 = unaff_ESI[1] - *unaff_ESI;
  while ((uint)(iVar1 / 0x84) < param_1) {
    _Dst = (void *)unaff_ESI[1];
    unaff_ESI[1] = (int)_Dst + 0x84;
    if (_Dst != (void *)0x0) {
      _memset(_Dst,0,0x80);
      *(undefined4 *)((int)_Dst + 0x80) = 0;
    }
    iVar1 = unaff_ESI[1] - *unaff_ESI;
  }
  return;
}

