// FUN_00954624 at 00954624

undefined4 FUN_00954624(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 local_30 [36];
  int local_c;
  undefined1 local_5;
  
  local_c = 0;
  FUN_00938ce7(param_1,&local_c);
  if (local_c == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_0093eb98(param_1);
    FUN_009528be(&local_5,uVar1,param_2);
    uVar1 = FUN_009425b1(local_c,local_30);
  }
  return uVar1;
}

