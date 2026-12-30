// FUN_00984f83 at 00984f83

void FUN_00984f83(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12)

{
  int iVar1;
  undefined1 local_218 [512];
  undefined4 local_18;
  int local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_18 = 0;
  iVar1 = FUN_0097f446(0x913,&local_c);
  local_8 = param_10;
  if ((-1 < iVar1) &&
     (iVar1 = FUN_008d9a82(param_6,0x913,local_c,2,param_7,param_8,param_5,param_4,param_9,param_10,
                           param_11,param_12,0,&local_10), -1 < iVar1)) {
    FUN_004df916(&param_1);
    FUN_004df916(param_3);
    iVar1 = FUN_0097f695(param_11,param_12,local_c,2,0,local_218,param_9,&local_8);
    if (-1 < iVar1) {
      *(undefined4 *)(local_10 + 0x1c) = local_8;
    }
  }
  return;
}

