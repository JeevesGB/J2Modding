// FUN_0087273e at 0087273e

void __fastcall FUN_0087273e(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)(param_1 + 0x18);
  FUN_008722d2(*(undefined4 *)(*piVar1 + 4));
  *(int *)(*piVar1 + 4) = *piVar1;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(int *)*piVar1 = *piVar1;
  *(int *)(*piVar1 + 8) = *piVar1;
  return;
}

