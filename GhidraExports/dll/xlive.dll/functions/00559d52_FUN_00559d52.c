// FUN_00559d52 at 00559d52

void FUN_00559d52(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,int param_7,int *param_8,undefined4 *param_9)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 local_14;
  int local_10;
  int local_c;
  undefined4 *local_8;
  
  puVar1 = param_9;
  local_10 = FUN_00538917(0xff,0xfe,0x20005,0x20007,0x90,param_7,0,param_9);
  if (local_10 == 0) {
    local_14 = 0;
    local_c = local_10;
    local_8 = (undefined4 *)local_10;
    FUN_00538e9d(*puVar1,&param_9);
    local_14 = param_3;
    local_10 = param_4;
    local_c = param_6;
    local_8 = param_9 + 6;
    param_9[0x1c] = param_1;
    param_9[0x1d] = param_2;
    param_9[0x1f] = param_5;
    if (param_8 != (int *)0x0) {
      *param_8 = param_7 * 0x134;
    }
    iVar2 = FUN_005382d7(0xfe,0x20006,&local_14,0);
    if (iVar2 < 0) {
      FUN_004fe7a5(*puVar1);
      *puVar1 = 0xffffffff;
    }
    FUN_004fe720(param_9);
    FUN_004d5115(iVar2);
  }
  return;
}

