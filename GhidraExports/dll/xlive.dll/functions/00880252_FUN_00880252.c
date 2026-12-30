// FUN_00880252 at 00880252

void __thiscall FUN_00880252(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int *piVar1;
  
  piVar1 = (int *)(param_1 + 0x6c);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    FUN_0087ffc1();
  }
  else {
    *param_3 = 3;
  }
  return;
}

