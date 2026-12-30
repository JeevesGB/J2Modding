// FUN_0060cb50 at 0060cb50

void FUN_0060cb50(void)

{
  int *piVar1;
  
  if (DAT_0079e744 != 0) {
    DAT_0079e744 = 0;
    piVar1 = *(int **)(*(int *)(DAT_007d472c + 0x7a0) + 8);
    (**(code **)(*piVar1 + 0x1a0))(piVar1,0);
  }
  return;
}

