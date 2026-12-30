// FUN_008496cb at 008496cb

undefined4 __thiscall FUN_008496cb(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 unaff_retaddr;
  
  FUN_00844cc6(&DAT_004365b0);
  FUN_008450e1(1);
  *(undefined4 *)(param_1 + 0xa8) = 0;
  piVar1 = *(int **)(param_1 + 0xb4);
  *(undefined4 *)(param_1 + 0xb4) = 0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(param_1 + 0xb8);
    *(undefined4 *)(param_1 + 0xa8) = unaff_retaddr;
    return 0;
  }
  *(undefined4 *)(param_1 + 0xa8) = param_2;
  return 0;
}

