// FUN_00559e1c at 00559e1c

void FUN_00559e1c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 *param_6)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 local_14;
  int local_10;
  int iStack_c;
  undefined4 *local_8;
  
  puVar1 = param_6;
  local_10 = FUN_00538917(0xff,0xfe,0x2000e,0x20010,0x240,1,0,param_6);
  if (local_10 == 0) {
    local_14 = 0;
    iStack_c = local_10;
    local_8 = (undefined4 *)local_10;
    FUN_00538e9d(*puVar1,&param_6);
    local_14 = param_3;
    local_10 = param_4;
    local_8 = param_6 + 6;
    param_6[10] = param_1;
    param_6[0xb] = param_2;
    param_6[0xd] = param_5;
    iVar2 = FUN_005382d7(0xfe,0x2000f,&local_14,0);
    if (iVar2 < 0) {
      FUN_004fe7a5(*puVar1);
      *puVar1 = 0xffffffff;
    }
    FUN_004fe720(param_6);
    FUN_004d5115(iVar2);
  }
  return;
}

