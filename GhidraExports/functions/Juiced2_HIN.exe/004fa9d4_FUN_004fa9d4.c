// FUN_004fa9d4 at 004fa9d4

void FUN_004fa9d4(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  char local_48 [64];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  if ((*(int *)(DAT_007a08e8 + 0x41c) == 6) && (*(float *)(param_1 + 0x10) == 0.0)) {
    FUN_004f8b21(*(void **)(DAT_007a08e8 + 0x3a0),(int *)"JTV_LapComplete");
    uVar2 = 0;
    iVar1 = 0;
    FUN_00408cd6();
    FUN_005520a0(iVar1,uVar2);
    if (DAT_00779394 != 0) {
      FUN_00434e7d(local_48,*(float *)(param_1 + 0xc),1);
      FUN_00564960();
    }
  }
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

