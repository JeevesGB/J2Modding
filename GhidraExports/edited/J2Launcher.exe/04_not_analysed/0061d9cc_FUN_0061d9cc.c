// FUN_0061d9cc at 0061d9cc

void * FUN_0061d9cc(undefined **param_1,undefined4 *param_2)

{
  undefined1 *puVar1;
  void *_Src;
  size_t _Size;
  size_t sVar2;
  void *_Dst;
  int iVar3;
  undefined4 *puVar4;
  
  _Src = param_1;
  _Size = FUN_007cbf03(param_1,0x100);
  sVar2 = FUN_007cbf79(_Src,_Size);
  if ((int)sVar2 <= (int)_Size) {
    _Size = sVar2;
  }
  param_1 = &PTR_FUN_00c6fdd8;
  puVar4 = param_2;
  if (param_2 == (undefined4 *)0x0) {
    puVar4 = &param_1;
  }
  _Dst = (void *)(**(code **)*puVar4)(_Size + 5);
  if ((_Dst != (void *)0x0) && (iVar3 = FUN_007cbf43(_Src,_Size,0xcc), iVar3 < 1)) {
    FID_conflict__memcpy(_Dst,_Src,_Size);
    puVar1 = (undefined1 *)((int)_Dst + _Size);
    *puVar1 = 0xe9;
    *(size_t *)(puVar1 + 1) = (_Size - (int)puVar1) + -5 + (int)_Src;
    return _Dst;
  }
  return (void *)0x0;
}

