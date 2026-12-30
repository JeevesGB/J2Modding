// FUN_00921ac0 at 00921ac0

undefined4 __thiscall
FUN_00921ac0(int param_1,uint param_2,void *param_3,undefined4 param_4,undefined4 *param_5,
            undefined4 param_6)

{
  void *_Dst;
  
  if ((-1 < (int)param_2) && (param_2 < 0x1fffffff)) {
    _Dst = (void *)FUN_00936e15(param_2 << 3);
    *(void **)(param_1 + 0x34) = _Dst;
    if (_Dst != (void *)0x0) {
      memcpy(_Dst,param_3,param_2 << 3);
      *(undefined4 *)(param_1 + 4) = param_4;
      *(uint *)(param_1 + 0x30) = param_2;
      *(undefined4 **)(param_1 + 0x28) = param_5;
      (**(code **)*param_5)(param_5);
      *(undefined4 *)(param_1 + 0x10) = 1;
      *(undefined4 *)(param_1 + 8) = 1;
      *(undefined4 *)(param_1 + 0xc) = 0x80;
      *(undefined4 *)(param_1 + 0x38) = param_6;
      return 0;
    }
  }
  return 0x8007000e;
}

