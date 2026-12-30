// FUN_007f6484 at 007f6484

void __thiscall FUN_007f6484(undefined4 *param_1,void *param_2,ushort param_3,int param_4)

{
  void *_Dst;
  
  *(ushort *)(param_1 + 1) = param_3;
  _Dst = operator_new((uint)param_3);
  *param_1 = _Dst;
  FID_conflict__memcpy(_Dst,param_2,(uint)*(ushort *)(param_1 + 1));
  if (param_4 == 0) {
    param_4 = FUN_007f63dc();
  }
  param_1[2] = param_4;
  return;
}

