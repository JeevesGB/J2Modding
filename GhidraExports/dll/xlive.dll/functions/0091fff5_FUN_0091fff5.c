// FUN_0091fff5 at 0091fff5

int __thiscall FUN_0091fff5(int param_1,int *param_2,float param_3,int param_4)

{
  int iVar1;
  
  if ((param_3 < 1.0) || (*(int *)(param_1 + 8) < 2)) {
    iVar1 = 0;
  }
  else {
    if (*(float *)(param_1 + 0x20) != param_3) {
      iVar1 = FUN_0091fdf5(param_3);
      if (iVar1 < 0) {
        return iVar1;
      }
      *(float *)(param_1 + 0x20) = param_3;
    }
    iVar1 = *(int *)(param_1 + 0x1c);
    if (param_4 == 0) {
      iVar1 = *(int *)(param_1 + 0x38) * 5 + -8;
    }
    iVar1 = (**(code **)(*param_2 + 0xd4))
                      (1,iVar1,*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18),0,0);
  }
  return iVar1;
}

