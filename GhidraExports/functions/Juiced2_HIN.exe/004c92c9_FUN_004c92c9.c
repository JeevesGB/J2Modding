// FUN_004c92c9 at 004c92c9

int * FUN_004c92c9(int param_1)

{
  int *piVar1;
  
  piVar1 = FUN_004c8fa1(param_1);
  if (piVar1 == DAT_007a8ac0) {
    piVar1 = (int *)&DAT_007d4818;
  }
  else {
    piVar1 = piVar1 + 0x15;
  }
  return piVar1;
}

