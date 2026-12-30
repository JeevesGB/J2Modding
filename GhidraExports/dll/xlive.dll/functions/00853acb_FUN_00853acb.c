// FUN_00853acb at 00853acb

int __thiscall FUN_00853acb(int *param_1,int param_2)

{
  int iVar1;
  longlong lVar2;
  
  if ((param_2 != -1) && ((param_2 < 0 || (0 < param_2)))) {
    return -0x7faffffc;
  }
  lVar2 = (**(code **)(*param_1 + 0x1c))(param_2);
  if (lVar2 == 0) {
    iVar1 = (**(code **)(*(int *)param_1[0x2d] + 8))();
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar1 = FUN_00852c24();
    if (iVar1 < 0) {
      return iVar1;
    }
    lVar2 = (**(code **)(*param_1 + 0x1c))(param_2);
    if (lVar2 == 0) {
      return -0x7fafffd4;
    }
  }
  return 0;
}

