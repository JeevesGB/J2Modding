// FUN_009405bf at 009405bf

int FUN_009405bf(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  
  FUN_0093e5b3(param_2,&param_2);
  if ((param_2 == 0) || (*param_3 != 5)) {
    iVar1 = -0x7ff8ffa9;
  }
  else {
    iVar1 = FUN_0093ebe7(param_2 + 8,param_3[1]);
    if (-1 < iVar1) {
      FUN_00966ed0();
      iVar1 = 0;
    }
  }
  return iVar1;
}

