// FUN_0099d5d8 at 0099d5d8

int __thiscall FUN_0099d5d8(int param_1,int param_2)

{
  int iVar1;
  void *_Dst;
  
  iVar1 = *(int *)(param_1 + 4);
  if (-1 < param_2) {
    if (param_2 < iVar1 + -1) {
      _Dst = (void *)(param_2 * 0x12 + *(int *)(param_1 + 8));
      memmove(_Dst,(void *)((int)_Dst + 0x12),(iVar1 - param_2) * 0x12);
    }
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
    iVar1 = *(int *)(param_1 + 4);
  }
  return iVar1;
}

