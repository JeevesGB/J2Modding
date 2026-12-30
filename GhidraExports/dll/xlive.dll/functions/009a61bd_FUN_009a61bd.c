// FUN_009a61bd at 009a61bd

void FUN_009a61bd(uint *param_1,void *param_2,uint param_3)

{
  uint *_Dst;
  uint uVar1;
  size_t _Size;
  uint uVar2;
  
  uVar1 = *param_1;
  uVar2 = uVar1 & 0x3f;
  _Dst = param_1 + 5;
  memset((undefined1 *)((int)_Dst + uVar2),0,0x40 - uVar2);
  *(undefined1 *)((int)_Dst + uVar2) = 0x80;
  if (0x40 - uVar2 < 9) {
    FUN_009a7d73(param_1 + 1,_Dst);
    memset(_Dst,0,uVar2 + 1);
  }
  param_1[0x13] = uVar1 << 3;
  FUN_009a7d73(param_1 + 1,_Dst);
  if (param_3 != 0) {
    _Size = 0x10;
    if (param_3 < 0x10) {
      _Size = param_3;
    }
    memcpy(param_2,param_1 + 1,_Size);
  }
  return;
}

