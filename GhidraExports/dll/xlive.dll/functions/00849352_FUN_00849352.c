// FUN_00849352 at 00849352

undefined4 __thiscall
FUN_00849352(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int *piVar1;
  
  FUN_00844cc6(&DAT_004365b0);
  FUN_008450e1(2);
  *(undefined4 *)(param_1 + 0xa8) = 0;
  piVar1 = *(int **)(param_1 + 0xc0);
  *(undefined4 **)(param_1 + 0xc0) = param_4;
  if (param_4 != (undefined4 *)0x0) {
    (**(code **)*param_4)(param_1 + 0xc4);
  }
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(param_1 + 0xc4);
  }
  FUN_008450ea(param_2,param_3);
  return 0;
}

