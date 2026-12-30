// FUN_0096a81e at 0096a81e

undefined4 __thiscall FUN_0096a81e(int *param_1,void *param_2,uint param_3)

{
  uint *puVar1;
  uint uVar2;
  undefined4 uVar3;
  void *_Dst;
  uint uVar4;
  
  if (param_3 % (uint)(param_1[1] << 2) == 0) {
    _Dst = (void *)FUN_00936e15(param_3);
    *param_1 = (int)_Dst;
    if (_Dst == (void *)0x0) {
      uVar3 = 0x8007000e;
    }
    else {
      memcpy(_Dst,param_2,param_3);
      param_3 = param_3 / (uint)(param_1[1] << 2);
      uVar4 = 0;
      param_1[2] = param_3;
      if (param_3 * param_1[1] != 0) {
        do {
          puVar1 = (uint *)(*param_1 + uVar4 * 4);
          uVar2 = *puVar1;
          uVar4 = uVar4 + 1;
          *puVar1 = uVar2 >> 0x18 | (uVar2 & 0xff0000) >> 8 | (uVar2 & 0xff00) << 8 | uVar2 << 0x18;
        } while (uVar4 < (uint)(param_1[2] * param_1[1]));
      }
      uVar3 = 0;
    }
  }
  else {
    uVar3 = 0x8000ffff;
  }
  return uVar3;
}

