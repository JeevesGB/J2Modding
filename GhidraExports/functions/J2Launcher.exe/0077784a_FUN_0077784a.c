// FUN_0077784a at 0077784a

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

int FUN_0077784a(undefined4 param_1)

{
  int iVar1;
  undefined4 local_18 [4];
  undefined4 uStack_8;
  
  uStack_8 = 0x777855;
  local_18[0] = param_1;
  iVar1 = FUN_0076c1b3(local_18,&DAT_00b29298,0x13,0x14,&LAB_007626dd);
  if (iVar1 != 0) {
    return iVar1;
  }
  if ((DAT_00a2fc84 != 0) && (iVar1 = FUN_0076601a(DAT_00a2fc84,local_18), -1 < iVar1)) {
    iVar1 = FUN_00765e8b(DAT_00a2fc84,iVar1);
    return iVar1;
  }
  return 0;
}

