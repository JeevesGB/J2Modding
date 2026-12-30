// FUN_009cc252 at 009cc252

undefined4 FUN_009cc252(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = FUN_009cdf7f(*param_1);
  if (iVar1 == 0) {
    param_1[3] = &DAT_00402c3c;
  }
  else {
    param_1[3] = *(undefined4 *)(iVar1 + 4);
  }
  *param_2 = 1;
  return 0;
}

