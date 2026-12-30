// FUN_00975d6d at 00975d6d

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_00975d6d(undefined4 param_1)

{
  int iVar1;
  undefined1 local_1050 [4168];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iVar1 = FID_conflict__StringCchCopyW_12(local_1050,0x824,L"services.gamesforwindows.com");
  if (-1 < iVar1) {
    FUN_004d7f8e(param_1,local_1050,L"MBI_SSL");
  }
  FUN_0045228a();
  return;
}

