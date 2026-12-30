// FUN_009b9eab at 009b9eab

undefined4 __thiscall FUN_009b9eab(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  void *_Dst;
  undefined4 uVar3;
  
  iVar1 = param_1[1];
  iVar2 = *param_1;
  _Dst = (void *)(*(code *)PTR_FUN_00a6b18c)(0x73637472,param_2 * 8);
  uVar3 = 0;
  if (_Dst != (void *)0x0) {
    memcpy(_Dst,(void *)*param_1,(iVar1 - iVar2 >> 3) << 3);
    if ((int *)*param_1 != param_1 + 6) {
      (*(code *)PTR_FUN_00a6b190)((int *)*param_1);
    }
    iVar1 = *param_1;
    param_1[4] = (int)((int)_Dst + (param_1[4] - iVar1 >> 3) * 8);
    if (param_1[2] != 0) {
      param_1[2] = (int)((int)_Dst + (param_1[2] - iVar1 >> 3) * 8);
      param_1[3] = (int)((int)_Dst + (param_1[3] - iVar1 >> 3) * 8);
    }
    param_1[1] = (int)(param_2 * 8 + (int)_Dst);
    *param_1 = (int)_Dst;
    uVar3 = 1;
  }
  return uVar3;
}

