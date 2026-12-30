// FUN_00797c08 at 00797c08

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

int FUN_00797c08(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_1074;
  uint local_1070;
  undefined1 local_106c [4112];
  undefined1 local_5c [64];
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  uint local_c;
  char *local_8;
  
  iVar3 = 0;
  local_c = 0x40;
  if (DAT_00a302c0 == 0) {
    local_8 = s__CUSTOMER__00a2fe90;
    do {
      local_18 = DAT_00bcc3e8;
      local_14 = DAT_00bcc3ec;
      local_10 = *(undefined4 *)((int)&DAT_00bcc3f8 + iVar3);
      local_1c = 0xc;
      iVar2 = FUN_004e111c(PTR_DAT_00a302a8,&LAB_004e0821,&local_1c,0x10,&local_1074,0x1018);
      iVar1 = local_1074;
      if (iVar2 != -0x3f10f6c5) {
        return iVar2;
      }
      if (local_c < local_1070) {
        return 0x74cb2299;
      }
      FID_conflict__memcpy(local_5c,local_106c,local_1070);
      local_c = local_1070;
      if (iVar1 != -0x3f10f6c5) {
        return iVar1;
      }
      FUN_005d8620(local_8 + 0x100,local_5c);
      FUN_005d8620(local_8,*(undefined4 *)((int)&PTR_s__CUSTOMER__00bcc3f0 + iVar3));
      local_8 = local_8 + 0x204;
      iVar3 = iVar3 + 4;
    } while ((int)local_8 < 0xa30298);
    DAT_00a302c0 = 1;
  }
  return -0x3f10f6c5;
}

