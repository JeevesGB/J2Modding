// FUN_0082a7d8 at 0082a7d8

void __fastcall FUN_0082a7d8(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)(param_1 + 4);
  FUN_0082a2e8(*(undefined4 *)(*piVar1 + 4));
  *(int *)(*piVar1 + 4) = *piVar1;
  *(undefined4 *)(param_1 + 8) = 0;
  *(int *)*piVar1 = *piVar1;
  *(int *)(*piVar1 + 8) = *piVar1;
  return;
}

