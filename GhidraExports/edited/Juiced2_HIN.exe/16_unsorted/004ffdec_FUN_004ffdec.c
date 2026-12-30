// FUN_004ffdec at 004ffdec

void FUN_004ffdec(int param_1,char *param_2)

{
  char **ppcVar1;
  
  if (param_2 == (char *)0x0) {
    param_2 = (char *)0x0;
    ppcVar1 = &param_2;
  }
  else {
    ppcVar1 = (char **)FUN_00552390(param_2);
  }
  FUN_00559000(param_1,(int *)ppcVar1);
  FUN_0040c61c((int *)&param_2);
  return;
}

