// FUN_00996234 at 00996234

undefined4 __thiscall FUN_00996234(int param_1,int param_2)

{
  void *_Src;
  
  if (0 < param_2) {
    _Src = (void *)((*(int *)(param_1 + 4) - param_2) * 0x10 + *(int *)(param_1 + 8));
    memmove((void *)((int)_Src + -0x10),_Src,param_2 << 4);
  }
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
  return *(undefined4 *)(param_1 + 4);
}

