// FUN_0089df3d at 0089df3d

void __thiscall FUN_0089df3d(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  
  if (param_2 == *(int *)(param_1 + 8)) {
    iVar1 = FUN_00938c35(*(undefined4 *)(param_1 + 4),0);
    if (((-1 < iVar1) && (iVar1 = FUN_00938acc(*(undefined4 *)(param_1 + 4)), -1 < iVar1)) &&
       (iVar1 = FUN_0093c24b(*(undefined4 *)(param_1 + 4)), -1 < iVar1)) {
      *(undefined4 *)(param_1 + 0x1c) = 1;
    }
    *param_3 = 1;
  }
  else {
    if (param_2 == *(int *)(param_1 + 0xc)) {
      iVar1 = FUN_00938c35(*(undefined4 *)(param_1 + 4),0);
      if (((-1 < iVar1) && (iVar1 = FUN_00938acc(*(undefined4 *)(param_1 + 4)), -1 < iVar1)) &&
         (iVar1 = FUN_0093c24b(*(undefined4 *)(param_1 + 4)), -1 < iVar1)) {
        *(undefined4 *)(param_1 + 0x1c) = 3;
      }
    }
    else {
      if (param_2 != *(int *)(param_1 + 0x10)) {
        *param_3 = 0;
        return;
      }
      iVar1 = FUN_00938c35(*(undefined4 *)(param_1 + 4),0);
      if (((-1 < iVar1) && (iVar1 = FUN_00938acc(*(undefined4 *)(param_1 + 4)), -1 < iVar1)) &&
         (iVar1 = FUN_0093c24b(*(undefined4 *)(param_1 + 4)), -1 < iVar1)) {
        *(undefined4 *)(param_1 + 0x1c) = 4;
      }
    }
    *param_3 = 1;
  }
  return;
}

