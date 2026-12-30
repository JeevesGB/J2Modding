// FUN_00541e60 at 00541e60

int FUN_00541e60(int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
                undefined4 param_6,undefined4 param_7,int param_8,int *param_9)

{
  int iVar1;
  undefined1 local_528 [260];
  undefined4 local_424;
  undefined1 local_420 [260];
  undefined1 local_31c [260];
  undefined1 local_218 [260];
  undefined4 local_114;
  undefined4 local_110;
  undefined1 local_10c [260];
  undefined4 local_8;
  
  local_8 = 4;
  if ((((param_1 == 0) || (param_8 == 0)) || (param_4 == 0)) || (param_5 == 0)) {
    iVar1 = 2;
  }
  else {
    FUN_005d8620(local_528,param_1);
    local_424 = param_2;
    FUN_005d8620(local_420,param_3);
    FUN_005d8620(local_31c,param_4);
    FUN_005d8620(local_218,param_5);
    local_114 = param_6;
    local_110 = param_7;
    FUN_005d8620(local_10c,param_8);
    _memset(&param_1,0,4);
    iVar1 = FUN_005414e0(0xc,local_528,0x520,&param_1,&local_8);
    if ((iVar1 == 0) && (param_9 != (int *)0x0)) {
      *param_9 = param_1;
    }
  }
  return iVar1;
}

