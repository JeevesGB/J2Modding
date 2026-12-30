// FUN_005edb70 at 005edb70

void FUN_005edb70(void)

{
  int *piVar1;
  
  if (DAT_0079d900 != 0) {
    DAT_0079d900 = 0;
    piVar1 = *(int **)(*(int *)(DAT_007d472c + 0x7a0) + 8);
    (**(code **)(*piVar1 + 0xe4))(piVar1,0x34,0);
  }
  return;
}

