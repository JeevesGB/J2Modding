// FUN_0092544b at 0092544b

undefined4 FUN_0092544b(int param_1,void *param_2,uint param_3,size_t *param_4)

{
  void *_Src;
  undefined4 uVar1;
  uint uVar2;
  
  if (param_4 != (size_t *)0x0) {
    *param_4 = 0;
  }
  _Src = *(void **)(param_1 + 8);
  if (*(void **)(param_1 + 0xc) < _Src) {
    uVar1 = 1;
  }
  else {
    uVar2 = (int)*(void **)(param_1 + 0xc) - (int)_Src;
    if (uVar2 < param_3) {
      param_3 = uVar2;
    }
    memcpy(param_2,_Src,param_3);
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + param_3;
    if (param_4 != (size_t *)0x0) {
      *param_4 = param_3;
    }
    uVar1 = 0;
  }
  return uVar1;
}

