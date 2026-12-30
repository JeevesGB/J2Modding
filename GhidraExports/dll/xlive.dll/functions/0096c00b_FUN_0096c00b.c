// FUN_0096c00b at 0096c00b

undefined4 __thiscall FUN_0096c00b(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 local_30 [36];
  undefined1 local_c [4];
  int local_8;
  
  local_8 = 0;
  FUN_00938ce7(*param_1,&local_8);
  if (local_8 == 0) {
    uVar1 = 0x80004005;
  }
  else {
    uVar1 = FUN_0093eb98(*param_1);
    FUN_0096bf8c(local_c,uVar1,param_2);
    uVar1 = FUN_009425b1(local_8,local_30);
  }
  return uVar1;
}

