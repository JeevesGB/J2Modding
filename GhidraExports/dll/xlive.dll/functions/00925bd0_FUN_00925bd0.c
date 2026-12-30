// FUN_00925bd0 at 00925bd0

undefined4
FUN_00925bd0(undefined ***param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7)

{
  undefined4 uVar1;
  undefined **local_14;
  int local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (((param_1 == (undefined ***)0x0) || (param_4 == 0)) || (param_3 == 0)) {
    uVar1 = 0x80070057;
  }
  else {
    local_10 = param_4;
    local_c = param_5;
    local_8 = param_6;
    param_1 = &local_14;
    local_14 = &PTR_LAB_0045633c;
    uVar1 = FUN_009255b0(param_2,param_3,&param_1,param_7);
  }
  return uVar1;
}

