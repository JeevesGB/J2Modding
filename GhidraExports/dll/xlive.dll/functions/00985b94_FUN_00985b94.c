// FUN_00985b94 at 00985b94

void FUN_00985b94(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11)

{
  int iVar1;
  undefined1 local_220 [512];
  undefined4 local_20;
  undefined1 local_18 [8];
  int local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_20 = 0;
  iVar1 = FUN_0097f446(0x951,&local_8);
  if (((-1 < iVar1) && (iVar1 = FUN_00973c94(local_18), local_c = param_9, -1 < iVar1)) &&
     (iVar1 = FUN_008d9a82(param_5,0x951,local_8,2,param_6,param_7,param_4,param_3,param_8,param_9,
                           param_10,param_11,0,&local_10), -1 < iVar1)) {
    FUN_004df916(&param_1);
    FUN_004df916(&param_2);
    FUN_004df916(local_18);
    iVar1 = FUN_0097f695(param_10,param_11,local_8,2,0,local_220,param_8,&local_c);
    if (-1 < iVar1) {
      *(undefined4 *)(local_10 + 0x1c) = local_c;
    }
  }
  return;
}

