// FUN_006aa8f0 at 006aa8f0

void __thiscall FUN_006aa8f0(void *this,undefined4 param_1,int param_2)

{
  u_short uVar1;
  undefined2 extraout_var;
  
  uVar1 = htons((u_short)param_1);
  param_1 = CONCAT22(extraout_var,uVar1);
  if (param_2 == 0) {
    FUN_006aa5ed(this,&param_1,2);
  }
  else {
    FUN_006aa66d(this,&param_1,2);
  }
  return;
}

