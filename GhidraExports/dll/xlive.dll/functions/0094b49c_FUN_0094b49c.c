// FUN_0094b49c at 0094b49c

undefined4 __thiscall FUN_0094b49c(int param_1,int param_2,int param_3,int param_4)

{
  size_t _Size;
  void *_Dst;
  undefined4 uVar1;
  
  *(int *)(param_1 + 0xc) = param_2;
  *(int *)(param_1 + 0x10) = param_3;
  *(int *)(param_1 + 0x14) = param_4;
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_2 + 0xa8);
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_2 + 0xac);
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_2 + 0xa4);
  if (*(int *)(param_2 + 0x20) < param_4) {
    param_4 = *(int *)(param_2 + 0x20);
  }
  _Size = (param_4 - param_3) * 2;
  _Dst = (void *)FUN_00936e15(_Size + 2);
  *(void **)(param_1 + 0x24) = _Dst;
  if (_Dst == (void *)0x0) {
    uVar1 = 0x8007000e;
  }
  else {
    memcpy(_Dst,(void *)(*(int *)(param_2 + 4) + param_3 * 2),_Size);
    *(undefined2 *)(_Size + *(int *)(param_1 + 0x24)) = 0;
    uVar1 = 0;
  }
  return uVar1;
}

