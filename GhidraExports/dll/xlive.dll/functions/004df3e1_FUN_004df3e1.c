// FUN_004df3e1 at 004df3e1

void FUN_004df3e1(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  
  if ((param_2 != 0x3be) && (param_2 != 0x3bf)) {
    piVar1 = *(int **)(param_4 + 0xc);
    if (*(int *)(param_4 + 8) == 0) {
      (**(code **)(*piVar1 + 4))(0);
    }
    FUN_004df3b4(piVar1);
  }
  return;
}

