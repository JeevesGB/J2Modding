// FUN_008bd3da at 008bd3da

void __thiscall FUN_008bd3da(int param_1,uint param_2)

{
  int *piVar1;
  
  if ((param_2 < 4) && (piVar1 = (int *)(param_1 + 0x2a0 + param_2 * 4), *piVar1 != -1)) {
    *piVar1 = -1;
  }
  return;
}

