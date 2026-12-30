// FUN_009a64eb at 009a64eb

void FUN_009a64eb(uint *param_1,void *param_2,uint param_3)

{
  uint *_Dst;
  uint uVar1;
  size_t _Size;
  uint *_Src;
  uint uVar2;
  
  uVar1 = *param_1;
  uVar2 = uVar1 & 0x3f;
  _Dst = param_1 + 6;
  memset((undefined1 *)((int)_Dst + uVar2),0,0x40 - uVar2);
  *(undefined1 *)((int)_Dst + uVar2) = 0x80;
  if (0x40 - uVar2 < 9) {
    FUN_009a83ec(param_1 + 1,_Dst);
    memset(_Dst,0,uVar2 + 1);
  }
  uVar2 = uVar1 << 3;
  _Src = param_1 + 1;
  param_1[0x15] = uVar2 >> 0x18 | (uVar2 & 0xff0000) >> 8 | (uVar2 & 0xff00) << 8 | uVar1 << 0x1b;
  FUN_009a83ec(_Src,_Dst);
  FUN_009a6a2a(_Src,_Src,5);
  if (param_3 != 0) {
    _Size = 0x14;
    if (param_3 < 0x14) {
      _Size = param_3;
    }
    memcpy(param_2,_Src,_Size);
  }
  return;
}

