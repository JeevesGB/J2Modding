// FUN_004c9312 at 004c9312

void FUN_004c9312(int param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = FUN_004c8fa1(param_1);
  if (piVar1 != DAT_007a8ac0) {
    piVar1[0x1d] = param_2;
    FUN_004c8f74();
  }
  return;
}

