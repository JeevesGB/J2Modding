// FUN_004334eb at 004334eb

void FUN_004334eb(int param_1,char *param_2)

{
  char **ppcVar1;
  
  if (param_2 == (char *)0x0) {
    param_2 = (char *)0x0;
    ppcVar1 = &param_2;
  }
  else {
    ppcVar1 = (char **)FUN_00552390(param_2);
  }
  FUN_00559280(param_1,(int *)ppcVar1);
  FUN_0040c61c((int *)&param_2);
  return;
}

