// FUN_009adff5 at 009adff5

undefined4 __thiscall
FUN_009adff5(int param_1,undefined4 param_2,undefined4 param_3,void *param_4,uint param_5)

{
  void *_Dst;
  
  if (param_5 < (uint)(*(int *)(param_1 + 0xc) - *(int *)(param_1 + 8))) {
    _Dst = (void *)(*(int *)(param_1 + 4) + *(int *)(param_1 + 8));
    *(undefined1 *)((int)_Dst + -1) = 0x20;
    memcpy(_Dst,param_4,param_5);
    *(undefined1 *)(param_5 + (int)_Dst) = 0;
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + param_5 + 1;
  }
  else {
    param_2 = 0;
  }
  return param_2;
}

