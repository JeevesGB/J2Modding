// FUN_008b186f at 008b186f

undefined4 __thiscall FUN_008b186f(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = param_2;
  iVar1 = *param_2;
  if (iVar1 != 1) {
    if (iVar1 == 2) {
      FUN_008b17a5();
      return 0;
    }
    if (iVar1 != 3) {
      return 0;
    }
  }
  *(undefined4 *)(param_1[3] + 8) = 2;
  (**(code **)(*(int *)param_1[3] + 0x60))(param_1 + 10);
  FUN_00557018(param_1[0x19],0);
  FUN_00942c3e(param_1[0x16],1);
  FUN_00938c35(param_1[1],0);
  FUN_008b1798();
  if ((*piVar2 == 3) && (param_1[8] != 0)) {
    (**(code **)(*param_1 + 0xc))(param_1[0x18],&param_2);
  }
  return 0;
}

