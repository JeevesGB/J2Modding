// FUN_0093f4b8 at 0093f4b8

undefined4 __thiscall FUN_0093f4b8(int param_1,short *param_2)

{
  size_t _Size;
  short sVar1;
  short *psVar2;
  uint uVar3;
  void *_Dst;
  
  if (*(int *)(param_1 + 4) != 0) {
    FUN_00936e40(*(int *)(param_1 + 4));
    *(undefined4 *)(param_1 + 4) = 0;
  }
  psVar2 = param_2;
  do {
    sVar1 = *psVar2;
    psVar2 = psVar2 + 1;
  } while (sVar1 != 0);
  uVar3 = (int)psVar2 - (int)(param_2 + 1) >> 1;
  if (uVar3 < 0x7ffffffe) {
    _Size = uVar3 * 2 + 2;
    _Dst = (void *)FUN_00936e15(_Size);
    *(void **)(param_1 + 4) = _Dst;
    if (_Dst != (void *)0x0) {
      memcpy(_Dst,param_2,_Size);
      return 1;
    }
  }
  return 0;
}

