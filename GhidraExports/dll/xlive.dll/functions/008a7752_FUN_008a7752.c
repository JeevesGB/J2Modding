// FUN_008a7752 at 008a7752

void __thiscall FUN_008a7752(int param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = (int *)(param_1 + 4);
  if (*piVar1 != 0) {
    FUN_005431b5(*piVar1);
  }
  *piVar1 = 0;
  if (param_2 != 0) {
    FUN_009c9652(piVar1,param_2);
  }
  return;
}

