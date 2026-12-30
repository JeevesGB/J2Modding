// FUN_00920f89 at 00920f89

int __thiscall FUN_00920f89(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_2 == 0) {
    iVar1 = -0x7ff8ffa9;
  }
  else {
    iVar1 = (**(code **)(*param_1 + 0x14))(1);
    if (-1 < iVar1) {
      local_c = 0;
      local_10 = 0;
      local_14 = 0;
      local_18 = 0;
      local_20 = 0;
      local_24 = 0;
      local_28 = 0;
      local_2c = 0;
      local_34 = 0;
      local_38 = 0;
      local_3c = 0;
      local_40 = 0;
      local_8 = 0x3f800000;
      local_1c = 0x3f800000;
      local_30 = 0x3f800000;
      local_44 = 0x3f800000;
      iVar1 = (**(code **)(*param_1 + 0xb4))(&local_44);
      if (-1 < iVar1) {
        iVar1 = FUN_0091fff5(param_1,param_3,param_4);
      }
    }
  }
  return iVar1;
}

