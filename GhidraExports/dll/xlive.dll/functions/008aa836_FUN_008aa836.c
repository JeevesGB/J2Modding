// FUN_008aa836 at 008aa836

int __thiscall FUN_008aa836(int *param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int local_8;
  
  *param_3 = 1;
  local_8 = 0;
  if (*param_2 == 4) {
    iVar1 = (**(code **)(*(int *)param_1[0xb9] + 0x18))(&local_8);
    if (iVar1 != 0) {
      FUN_0094a4af(param_1[1],4);
      FUN_008aa4c5();
      if ((local_8 < 0) && (param_1[0xba] == 0)) {
        (**(code **)(*param_1 + 0x6c))(4,local_8,0);
      }
      else {
        param_1[0xba] = 1;
      }
      (**(code **)(*param_1 + 0x4c))(0);
    }
  }
  else {
    local_8 = FUN_008bb282(param_2,param_3);
    if (param_1[4] != 0) {
      iVar1 = FUN_0095324e(param_1[0xad]);
      if (iVar1 != 0) {
        FUN_00557018(param_1[0xad],0);
        uVar2 = FUN_008a362d(0x123);
        FUN_00883e75(param_1[0xb1],uVar2);
        FUN_00942c3e(param_1[0xb1],1);
        FUN_00942c3e(param_1[0xa9],0);
        FUN_00942c3e(param_1[0xaa],0);
        FUN_00942c3e(param_1[0xa8],0);
        FUN_00942c3e(param_1[0xa7],0);
        FUN_00942c3e(param_1[0xb2],0);
        FUN_00942c3e(param_1[0xb6],0);
        FUN_00942c3e(param_1[0xb3],0);
        FUN_00942c3e(param_1[0xb7],0);
      }
    }
  }
  return local_8;
}

