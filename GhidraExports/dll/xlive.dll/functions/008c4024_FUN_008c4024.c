// FUN_008c4024 at 008c4024

int __thiscall FUN_008c4024(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *local_8;
  
  param_1[0x11] = *param_2;
  local_8 = param_1;
  FUN_008c3a47();
  iVar1 = FUN_008c3d82();
  param_1[2] = 0;
  if (-1 < iVar1) {
    param_2 = (int *)0x0;
    piVar3 = param_1 + 3;
    do {
      if (iVar1 < 0) {
        return iVar1;
      }
      iVar1 = FUN_0093e5b3(*piVar3,&local_8);
      if (-1 < iVar1) {
        local_8[2] = local_8[2] | 3;
      }
      param_2 = (int *)((int)param_2 + 1);
      piVar3 = piVar3 + 1;
    } while (param_2 < 5);
    if (-1 < iVar1) {
      iVar1 = FUN_008c3869();
      if (iVar1 == 0) {
        iVar1 = FUN_00942c3e(param_1[0xe],0);
        if (iVar1 < 0) {
          return iVar1;
        }
        iVar1 = FUN_00942c3e(param_1[0xc],0);
        if (iVar1 < 0) {
          return iVar1;
        }
        iVar1 = FUN_00942c3e(param_1[9],0);
      }
      else {
        iVar1 = FUN_00557018(param_1[8],0);
      }
      if (-1 < iVar1) {
        iVar2 = (**(code **)(*param_1 + 8))();
        if (iVar2 != 0) {
          iVar1 = FUN_00942c3e(param_1[0xd],0);
        }
        if (-1 < iVar1) {
          if (DAT_00a7b3a0[0x26] == 0) {
            iVar1 = FUN_00942c3e(param_1[0xb],0);
          }
          if (-1 < iVar1) {
            (**(code **)(*DAT_00a7b3a0 + 4))(1);
          }
        }
      }
    }
  }
  return iVar1;
}

