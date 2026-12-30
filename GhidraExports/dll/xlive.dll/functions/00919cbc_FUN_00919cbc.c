// FUN_00919cbc at 00919cbc

void __thiscall FUN_00919cbc(int param_1,int param_2)

{
  uint *puVar1;
  
  if (param_2 != 0) {
    puVar1 = (uint *)(param_1 + 400);
    if (*puVar1 < 100) {
      *(int *)(param_1 + *puVar1 * 4) = param_2;
      *puVar1 = *puVar1 + 1;
    }
    else {
      FUN_00936e40(param_2);
    }
  }
  return;
}

