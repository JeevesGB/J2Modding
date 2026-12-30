// FUN_008f1af1 at 008f1af1

void FUN_008f1af1(uint *param_1,int param_2,uint param_3,void *param_4,uint param_5)

{
  uint uVar1;
  uint uVar2;
  void *_Src;
  
  while ((param_5 != 0 && (param_2 != 0))) {
    _Src = (void *)param_1[1];
    uVar1 = *param_1;
    if (param_3 != 0) {
      uVar2 = param_3;
      if (uVar1 <= param_3) {
        uVar2 = uVar1;
      }
      _Src = (void *)((int)_Src + uVar2);
      uVar1 = uVar1 - uVar2;
      param_3 = param_3 - uVar2;
    }
    if (uVar1 != 0) {
      uVar2 = param_5;
      if (uVar1 <= param_5) {
        uVar2 = uVar1;
      }
      memcpy(param_4,_Src,uVar2);
      param_5 = param_5 - uVar2;
      param_4 = (void *)((int)param_4 + uVar2);
    }
    param_1 = param_1 + 2;
    param_2 = param_2 + -1;
  }
  return;
}

