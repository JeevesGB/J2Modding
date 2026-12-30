// FUN_0084cf28 at 0084cf28

undefined4 __thiscall FUN_0084cf28(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 local_8 [8];
  
  uVar2 = param_2;
  uVar1 = FUN_0084b6cf(param_2);
  if (param_1 == 0) {
    _invalid_parameter_noinfo();
  }
  uVar2 = FUN_0084b643(uVar2);
  if (param_1 == 0) {
    _invalid_parameter_noinfo();
  }
  param_2 = 0;
  FUN_0084b762(param_1,uVar2,param_1,uVar1,&param_2,0);
  FUN_0084ce60(local_8,param_1,uVar2,param_1,uVar1);
  return param_2;
}

