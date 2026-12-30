// FUN_009ba6de at 009ba6de

int FUN_009ba6de(void *param_1,int param_2,int param_3)

{
  size_t *psVar1;
  void *_Dst;
  
  _Dst = param_1;
  if (param_3 != 0) {
    psVar1 = (size_t *)(param_2 + 4);
    do {
      memcpy(_Dst,(void *)psVar1[-1],*psVar1);
      _Dst = (void *)((int)_Dst + *psVar1);
      psVar1 = psVar1 + 2;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  return (int)_Dst - (int)param_1;
}

