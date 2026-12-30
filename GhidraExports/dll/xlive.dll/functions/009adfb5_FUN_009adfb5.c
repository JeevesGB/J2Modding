// FUN_009adfb5 at 009adfb5

void * __thiscall FUN_009adfb5(int param_1,void *param_2,uint param_3)

{
  void *_Dst;
  
  if (param_3 < (uint)(*(int *)(param_1 + 0xc) - *(int *)(param_1 + 8))) {
    _Dst = (void *)(*(int *)(param_1 + 4) + *(int *)(param_1 + 8));
    memcpy(_Dst,param_2,param_3);
    *(undefined1 *)(param_3 + (int)_Dst) = 0;
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + param_3 + 1;
  }
  else {
    _Dst = (void *)0x0;
  }
  return _Dst;
}

