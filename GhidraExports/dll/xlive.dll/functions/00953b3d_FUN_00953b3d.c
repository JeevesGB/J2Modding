// FUN_00953b3d at 00953b3d

undefined4 __thiscall FUN_00953b3d(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_1[0x39] != 0) {
    FUN_009498a9(param_1[0x39]);
  }
  if (param_1[0x39] != 0) {
    FUN_00938288(1);
  }
  param_1[0x39] = param_2;
  if (param_2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_0093eb98(*param_1);
    *(undefined4 *)param_1[0x39] = uVar1;
    uVar1 = FUN_0094a234(param_1[0x39]);
  }
  return uVar1;
}

