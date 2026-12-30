// FUN_00985759 at 00985759

void FUN_00985759(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16,
                 undefined4 param_17)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 local_224 [512];
  undefined4 local_24;
  undefined4 local_1c;
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined1 local_5;
  
  local_24 = 0;
  iVar2 = FUN_0097f446(0xe01,&local_c);
  if (-1 < iVar2) {
    local_14 = FUN_00973cfe(0xf);
    local_1c = FUN_00973d26();
    local_5 = FUN_0053c165(param_1,param_2);
    uVar1 = param_15;
    iVar2 = FUN_008d9a82(param_11,0xe01,local_c,3,param_12,param_13,param_10,param_9,param_14,
                         param_15,param_16,param_17,0,&local_18);
    if (-1 < iVar2) {
      local_10 = uVar1;
      FUN_004df916(&param_1);
      FUN_004df916(param_3);
      FUN_004df916(param_4);
      FUN_004df916(param_5);
      FUN_004df916(&param_6);
      FUN_004df916(&param_7);
      FUN_004df916(param_8);
      FUN_004df916(&local_14);
      FUN_004df916(&local_1c);
      FUN_004df916(&local_5);
      iVar2 = FUN_0097f695(param_16,param_17,local_c,3,0,local_224,param_14,&local_10);
      if (-1 < iVar2) {
        *(undefined4 *)(local_18 + 0x1c) = local_10;
      }
    }
  }
  return;
}

