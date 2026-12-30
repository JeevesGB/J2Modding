// FUN_00995eb4 at 00995eb4

void __thiscall FUN_00995eb4(int *param_1,int param_2)

{
  int iVar1;
  
  if (*param_1 != 0) {
    FUN_005430c2(*param_1);
    *param_1 = 0;
  }
  param_1[1] = 0;
  iVar1 = FUN_00543057(0,param_2,param_1);
  if (-1 < iVar1) {
    param_1[1] = param_2;
  }
  return;
}

