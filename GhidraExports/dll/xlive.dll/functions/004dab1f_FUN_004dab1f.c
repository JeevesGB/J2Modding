// FUN_004dab1f at 004dab1f

void __thiscall FUN_004dab1f(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x10) != 0) {
    while ((param_4 != 0 && (iVar1 = FUN_004da94c(param_2,param_3,0x2a), iVar1 == 0))) {
      param_4 = param_4 + -0x2a;
      param_3 = param_3 + 0x2a;
    }
  }
  return;
}

