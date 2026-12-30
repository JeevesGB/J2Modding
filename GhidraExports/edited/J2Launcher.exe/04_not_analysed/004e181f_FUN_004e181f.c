// FUN_004e181f at 004e181f

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

uint FUN_004e181f(void)

{
  uint uVar1;
  undefined4 local_1030;
  undefined4 local_102c;
  undefined4 local_1028;
  undefined4 local_1024;
  undefined4 local_1020;
  undefined1 local_101c [4096];
  undefined1 local_1c [4];
  int local_18;
  undefined4 uStack_8;
  
  uVar1 = 0x102c;
  uStack_8 = 0x4e182c;
  if (DAT_00a0b6ac == '\0') {
    local_102c = DAT_00adbf50;
    local_1028 = DAT_00adbf54;
    local_1030 = 0x43;
    local_1024 = 0;
    local_1020 = 0;
    _memset(local_101c,0,0x1000);
    uVar1 = FUN_004e111c(&DAT_00619dd0,&LAB_004e0821,&local_1030,0x1014,local_1c,0x18);
    if ((uVar1 == 0xc0ef093b) && (local_18 == 0)) {
      DAT_00a0b6ac = 1;
      return 0xc0ef0901;
    }
  }
  return uVar1 & 0xffffff00;
}

