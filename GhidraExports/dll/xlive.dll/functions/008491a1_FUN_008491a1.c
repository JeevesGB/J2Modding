// FUN_008491a1 at 008491a1

undefined4 __fastcall FUN_008491a1(int param_1)

{
  int *piVar1;
  
  FUN_00844cc6(&DAT_004365b0);
  FUN_008450e1(1);
  *(undefined4 *)(param_1 + 0xa8) = 0;
  piVar1 = *(int **)(param_1 + 0xb4);
  *(undefined4 *)(param_1 + 0xb4) = 0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(param_1 + 0xb8);
  }
  return 0;
}

