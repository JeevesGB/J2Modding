// FUN_0079828c at 0079828c

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_0079828c(void *param_1)

{
  int iVar1;
  int local_102c;
  uint local_1028;
  undefined1 local_1024 [4112];
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_1 == (void *)0x0) {
    return 0;
  }
  local_10 = DAT_00bcc3e8;
  local_c = DAT_00bcc3ec;
  local_14 = 0xc;
  local_8 = 0x76960e7c;
  iVar1 = FUN_004e111c(PTR_DAT_00a302a8,&LAB_004e0821,&local_14,0x10,&local_102c,0x1018);
  if (((iVar1 == -0x3f10f6c5) && (local_1028 < 0x85)) &&
     (FID_conflict__memcpy(param_1,local_1024,local_1028), local_102c == -0x3f10f6c5)) {
    return 1;
  }
  return 0;
}

