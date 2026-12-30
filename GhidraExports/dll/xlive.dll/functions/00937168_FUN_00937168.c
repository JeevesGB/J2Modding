// FUN_00937168 at 00937168

undefined4 __thiscall FUN_00937168(undefined4 *param_1,short *param_2)

{
  short sVar1;
  size_t _Size;
  short *psVar2;
  uint uVar3;
  void *_Dst;
  undefined4 uVar4;
  
  FUN_00937150();
  if (param_2 == (short *)0x0) {
LAB_009371c3:
    uVar4 = 1;
  }
  else {
    psVar2 = param_2;
    do {
      sVar1 = *psVar2;
      psVar2 = psVar2 + 1;
    } while (sVar1 != 0);
    uVar3 = (int)psVar2 - (int)(param_2 + 1) >> 1;
    if (uVar3 < 0x7ffffffe) {
      _Size = (uVar3 + 1) * 2;
      _Dst = (void *)FUN_00936e15(_Size);
      *param_1 = _Dst;
      if (_Dst != (void *)0x0) {
        memcpy(_Dst,param_2,_Size);
        param_1[1] = uVar3 + 1;
        param_1[2] = uVar3;
        goto LAB_009371c3;
      }
    }
    uVar4 = 0;
  }
  return uVar4;
}

