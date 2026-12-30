// FUN_0048ee9a at 0048ee9a

undefined4 __fastcall FUN_0048ee9a(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x260);
  if ((piVar1 != (int *)0x0) && (*piVar1 == *(int *)(param_1 + 0x2c))) {
    return 1;
  }
  return 0;
}

