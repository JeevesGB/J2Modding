// FUN_004d71dc at 004d71dc

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_004d71dc(undefined2 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int local_1054;
  undefined1 local_1050 [4168];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iVar1 = FID_conflict__StringCchCopyW_12
                    (local_1050,0x824,
                     L"http://go.microsoft.com/fwlink/?LinkID=117709&locale=%s&titleId=%u&cutoffDate=%u/%u/%u"
                    );
  if (-1 < iVar1) {
    iVar1 = FUN_0097503b(&local_1054,local_1050,param_3,param_2,param_1[1],param_1[3],*param_1);
    if (-1 < iVar1) {
      FUN_004d8091(0);
      FUN_004d8823(local_1054,0,1,0,param_4,0);
      if (local_1054 != 0) {
        FUN_005431b5(local_1054);
        local_1054 = 0;
      }
      thunk_FUN_004d80b9();
    }
  }
  FUN_0045228a();
  return;
}

