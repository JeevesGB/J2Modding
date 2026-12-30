// FUN_00932203 at 00932203

int FUN_00932203(int *param_1,uint param_2)

{
  uint uVar1;
  void *_Src;
  uint uVar2;
  void *_Dst;
  int iVar3;
  uint uVar4;
  
  uVar4 = param_1[2];
  if (uVar4 < param_2) {
    _Src = (void *)*param_1;
    uVar1 = uVar4 + param_1[1];
    if (((uint)param_1[1] <= uVar1) && (uVar4 <= uVar1)) {
      if (_Src == (void *)param_1[4]) {
        *param_1 = 0;
      }
      if ((uint)param_1[3] < param_2) {
        param_1[3] = param_2;
      }
      uVar2 = param_1[3];
      uVar4 = uVar2 + uVar1;
      if ((uVar4 < uVar1) || (uVar4 < uVar2)) {
        *param_1 = (int)_Src;
      }
      else {
        if (uVar2 < 0x7fffffff) {
          param_1[3] = uVar2 * 2;
        }
        _Dst = (void *)FUN_00936e58(*param_1,uVar4);
        if (_Dst != (void *)0x0) {
LAB_00932298:
          if (_Src == (void *)param_1[4]) {
            memcpy(_Dst,_Src,param_1[1]);
          }
          *param_1 = (int)_Dst;
          param_1[2] = uVar4 - param_1[1];
          goto LAB_009322b5;
        }
        param_1[3] = (uint)param_1[3] >> 1;
        uVar4 = param_1[1] + param_2;
        if (((uint)param_1[1] <= uVar4) && (param_2 <= uVar4)) {
          _Dst = (void *)FUN_00936e58(*param_1,uVar4);
          if (_Dst != (void *)0x0) goto LAB_00932298;
        }
        *param_1 = (int)_Src;
      }
    }
    iVar3 = 0;
  }
  else {
LAB_009322b5:
    iVar3 = param_1[1] + *param_1;
  }
  return iVar3;
}

