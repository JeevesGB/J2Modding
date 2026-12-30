// FUN_004fa754 at 004fa754

void FUN_004fa754(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  char local_48 [64];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  if (*(float *)(param_1 + 0x10) == 0.0) {
    iVar1 = FUN_00428a3f();
    *(undefined4 *)(iVar1 + 0x18) = 0;
    FUN_004f8b21(*(void **)(DAT_007a08e8 + 0x3a0),(int *)"JTV_FinalLap");
    uVar2 = 0;
    iVar1 = 0;
    FUN_00408cd6();
    FUN_005520a0(iVar1,uVar2);
    if (DAT_00779394 != 0) {
      if (*(int *)(DAT_007992a8 + 0x1c) == 1) {
        FUN_00564ad0(DAT_00779394);
      }
      else {
        FUN_0047f22c(DAT_00779394 + 0x5c);
        FUN_00434e7d(local_48,*(float *)(param_1 + 0xc),1);
        FUN_00564960();
      }
    }
  }
  FUN_0040c113((int)*(float *)(param_1 + 8));
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

