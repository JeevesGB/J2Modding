// FUN_009cfd2a at 009cfd2a

int FUN_009cfd2a(int *param_1,void *param_2,uint param_3)

{
  rsize_t _DstSize;
  int iVar1;
  
  if ((param_1 == (int *)0x0) || (param_2 == (void *)0x0)) {
    iVar1 = -0x7ff8ffa9;
  }
  else {
    iVar1 = FUN_009cfbe5(param_1,7);
    if (-1 < iVar1) {
      if (param_3 < *(uint *)*param_1) {
        iVar1 = -0x7ff8ff86;
      }
      else {
        memset(param_2,0,param_3);
        _DstSize = *(rsize_t *)*param_1;
        memcpy_s(param_2,_DstSize,(void *)((rsize_t *)*param_1)[1],_DstSize);
      }
    }
  }
  return iVar1;
}

