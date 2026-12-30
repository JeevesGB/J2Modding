// FUN_004454ea at 004454ea

void __fastcall FUN_004454ea(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)(param_1 + 4);
  FUN_0044542b(*(undefined4 *)(*piVar1 + 4));
  *(int *)(*piVar1 + 4) = *piVar1;
  *(undefined4 *)(param_1 + 8) = 0;
  *(int *)*piVar1 = *piVar1;
  *(int *)(*piVar1 + 8) = *piVar1;
  return;
}

