// FUN_00985660 at 00985660

void FUN_00985660(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 local_220 [512];
  undefined4 local_20;
  undefined4 local_18;
  int local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_20 = 0;
  iVar2 = FUN_0097f446(0xe04,&local_8);
  if (-1 < iVar2) {
    local_10 = FUN_00973cfe(0xf);
    local_18 = FUN_00973d26();
    uVar1 = param_10;
    iVar2 = FUN_008d9a82(param_6,0xe04,local_8,3,param_7,param_8,0,0,param_9,param_10,param_11,
                         param_12,0,&local_14);
    if (-1 < iVar2) {
      local_c = uVar1;
      FUN_004df916(&param_1);
      FUN_004df916(param_3);
      FUN_004df916(param_4);
      FUN_004df916(param_5);
      FUN_004df916(&local_10);
      FUN_004df916(&local_18);
      iVar2 = FUN_0097f695(param_11,param_12,local_8,3,0,local_220,param_9,&local_c);
      if (-1 < iVar2) {
        *(undefined4 *)(local_14 + 0x1c) = local_c;
      }
    }
  }
  return;
}

