// FUN_009545d1 at 009545d1

undefined4 FUN_009545d1(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined1 local_38 [36];
  undefined1 local_14 [4];
  undefined4 local_10;
  int local_8;
  
  local_8 = 0;
  FUN_00938ce7(param_1,&local_8);
  if (local_8 == 0) {
    local_10 = 0;
  }
  else {
    uVar1 = FUN_0093eb98(param_1);
    FUN_009528ec(local_14,uVar1,param_2,param_3);
    FUN_009425b1(local_8,local_38);
  }
  return local_10;
}

