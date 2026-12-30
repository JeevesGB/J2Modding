// FUN_00765bc9 at 00765bc9

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void FUN_00765bc9(undefined4 param_1)

{
  int iVar1;
  undefined4 local_24 [7];
  undefined4 uStack_8;
  
  uStack_8 = 0x765bd4;
  local_24[0] = param_1;
  if (DAT_00a2f72c != 0) {
    iVar1 = FUN_0076601a(DAT_00a2f72c,local_24);
    if (iVar1 != -1) {
      FUN_00765e8b(DAT_00a2f72c,iVar1);
      return;
    }
  }
  FUN_0076c1b3(local_24,&PTR_s_default_00c7f420,4,0x20,&LAB_00765b93);
  return;
}

