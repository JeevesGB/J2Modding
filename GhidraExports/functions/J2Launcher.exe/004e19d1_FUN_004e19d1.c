// FUN_004e19d1 at 004e19d1

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

uint FUN_004e19d1(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 local_1030;
  undefined4 local_102c;
  undefined4 local_1028;
  undefined4 local_1024;
  undefined4 local_1020;
  undefined1 local_101c [4096];
  undefined1 local_1c [4];
  int local_18;
  undefined4 uStack_8;
  
  uStack_8 = 0x4e19de;
  if (DAT_00a0b6ac == '\0') {
    uVar1 = 0x1000;
  }
  else {
    local_102c = DAT_00adbf50;
    local_1028 = DAT_00adbf54;
    local_1024 = param_1;
    local_1020 = param_2;
    local_1030 = 0x44;
    _memset(local_101c,0,0x1000);
    if (param_3 != 0) {
      FUN_005d8620(local_101c,param_3);
    }
    iVar2 = FUN_004e111c(&DAT_00619dd0,&LAB_004e0821,&local_1030,0x1014,local_1c,0x18);
    iVar3 = 1;
    if (iVar2 == -0x3f10f6c5) {
      iVar3 = local_18;
    }
    uVar1 = (uint)(iVar3 == 0);
  }
  return uVar1;
}

