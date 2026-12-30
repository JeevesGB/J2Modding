// FUN_004d0ef9 at 004d0ef9

void FUN_004d0ef9(char *param_1)

{
  char *pcVar1;
  void *extraout_ECX;
  void *this;
  int local_18 [5];
  
  pcVar1 = __strlwr(param_1);
  FUN_0040c570(pcVar1);
  pcVar1 = FUN_004dfd37(*(int **)(DAT_007a08e8 + 0x358),(char *)local_18);
  this = (void *)0x0;
  if (local_18[0] != 0) {
    FUN_0056e3b0(local_18[0]);
    this = extraout_ECX;
  }
  FUN_004152a3(this,*(char **)(pcVar1 + 0x10c),1,0,0);
  return;
}

