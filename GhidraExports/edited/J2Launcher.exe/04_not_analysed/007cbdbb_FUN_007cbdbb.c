// FUN_007cbdbb at 007cbdbb

undefined4 FUN_007cbdbb(char *param_1,int param_2)

{
  int iVar1;
  
  if (0 < param_2) {
    iVar1 = 0;
    do {
      if ((&DAT_00c1f2d8)[iVar1] == *param_1) {
        return 1;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < 4);
  }
  return 0;
}

