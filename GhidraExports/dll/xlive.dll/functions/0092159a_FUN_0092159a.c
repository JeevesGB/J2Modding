// FUN_0092159a at 0092159a

int FUN_0092159a(int *param_1)

{
  int iVar1;
  undefined4 local_8;
  
  local_8 = 0;
  if (param_1 != (int *)0x0) {
    if ((*param_1 == 0x3c) && ((param_1[7] != 0 || (param_1[8] != 0)))) {
      if (param_1[0xd] != 0) {
        iVar1 = FUN_00924040(param_1,&local_8,1);
LAB_009215e7:
        if (iVar1 < 0) {
          return iVar1;
        }
        if (DAT_00ab60b8 != (int *)0x0) {
          (**(code **)(*DAT_00ab60b8 + 4))();
        }
        DAT_00ab60b8 = (int *)local_8;
        return 0;
      }
    }
    else if (param_1[4] != 0) {
      iVar1 = FUN_00920ed9(param_1,&local_8,1);
      goto LAB_009215e7;
    }
  }
  return -0x7ff8ffa9;
}

