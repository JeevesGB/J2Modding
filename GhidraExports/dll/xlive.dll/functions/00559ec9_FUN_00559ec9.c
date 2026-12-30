// FUN_00559ec9 at 00559ec9

void FUN_00559ec9(undefined4 param_1,undefined4 param_2,int param_3,int *param_4,undefined4 *param_5
                 )

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 local_10;
  int local_c;
  undefined4 *local_8;
  
  local_c = FUN_00538917(0xfe,0xfe,0x2000a,0x20009,0xc,param_3,0,param_5);
  puVar1 = param_5;
  if (local_c == 0) {
    local_10 = 0;
    local_8 = (undefined4 *)local_c;
    FUN_00538e9d(*param_5,&param_5);
    local_10 = param_1;
    local_c = param_2;
    local_8 = param_5 + 6;
    if (param_4 != (int *)0x0) {
      *param_4 = param_3 * 0x50;
    }
    iVar2 = FUN_005382d7(0xfe,0x20008,&local_10,0);
    if (iVar2 < 0) {
      FUN_004fe7a5(*puVar1);
      *puVar1 = 0xffffffff;
    }
    FUN_004fe720(param_5);
    FUN_004d5115(iVar2);
  }
  return;
}

