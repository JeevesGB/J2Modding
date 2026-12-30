// FUN_0099d61b at 0099d61b

int __thiscall FUN_0099d61b(int param_1,int param_2)

{
  void *_Dst;
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  if (-1 < param_2) {
    if (param_2 < iVar1 + -1) {
      _Dst = (void *)(*(int *)(param_1 + 8) + param_2 * 8);
      memmove(_Dst,(void *)((int)_Dst + 8),(iVar1 - param_2) * 8);
    }
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
    iVar1 = *(int *)(param_1 + 4);
  }
  return iVar1;
}

