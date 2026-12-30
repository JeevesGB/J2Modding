// FUN_0088ff68 at 0088ff68

undefined4 __thiscall FUN_0088ff68(undefined4 *param_1,short *param_2)

{
  size_t _Size;
  short sVar1;
  short *psVar2;
  int iVar3;
  void *_Dst;
  
  FUN_0087cfb6();
  if (param_2 != (short *)0x0) {
    psVar2 = param_2;
    do {
      sVar1 = *psVar2;
      psVar2 = psVar2 + 1;
    } while (sVar1 != 0);
    iVar3 = (int)psVar2 - (int)(param_2 + 1) >> 1;
    _Size = iVar3 * 2 + 2;
    _Dst = malloc(_Size);
    *param_1 = _Dst;
    if (_Dst == (void *)0x0) {
      return 0;
    }
    memcpy(_Dst,param_2,_Size);
    param_1[1] = iVar3 + 1;
    param_1[2] = iVar3;
  }
  return 1;
}

