// FUN_00487c90 at 00487c90

void __fastcall FUN_00487c90(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)(param_1 + 4);
  FUN_00487ba5(*(undefined4 *)(*piVar1 + 4));
  *(int *)(*piVar1 + 4) = *piVar1;
  *(undefined4 *)(param_1 + 8) = 0;
  *(int *)*piVar1 = *piVar1;
  *(int *)(*piVar1 + 8) = *piVar1;
  return;
}

