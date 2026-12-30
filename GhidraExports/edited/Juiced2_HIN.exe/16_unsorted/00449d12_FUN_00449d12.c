// FUN_00449d12 at 00449d12

void FUN_00449d12(int param_1)

{
  undefined4 extraout_ECX;
  float10 fVar1;
  float fVar2;
  undefined4 local_30;
  char local_2c [32];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  local_30 = 0.0;
  fVar2 = *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24) * 0.4 + *(float *)(param_1 + 0x20);
  *(float *)(param_1 + 0x20) = fVar2;
  if (1.0 < fVar2) {
    *(undefined4 *)(param_1 + 0x20) = 0x3f800000;
  }
  FUN_0056a1a0("TARGETTIME",0);
  FUN_00434e7d(local_2c,*(float *)(param_1 + 0xc),1);
  FUN_00564960();
  FUN_0056a1a0("YOURTIME",0);
  fVar2 = *(float *)(param_1 + 0x10);
  if (fVar2 <= 0.0) {
    FUN_00570730(extraout_ECX,local_2c,"--:--:--");
  }
  else {
    local_30 = fVar2;
    if (*(float *)(param_1 + 0x20) != 1.0) {
      fVar1 = FUN_0044aceb(0.0,*(float *)(param_1 + 0x20),fVar2);
      local_30 = (float)fVar1;
    }
    FUN_00434e7d(local_2c,local_30,1);
  }
  FUN_00564960();
  if (local_30 < *(float *)(param_1 + 0xc)) {
    local_30 = -NAN;
  }
  else {
    local_30 = -NAN;
  }
  FUN_0043346a(local_30);
  if (((*(int *)(DAT_007a08e8 + 0x418) == 1) && (0.0 < *(float *)(param_1 + 0x10))) &&
     (*(int *)(DAT_007992a8 + 0x18) != 1)) {
    fVar2 = *(float *)(param_1 + 0x14) - *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24) * 2.0;
    local_30 = (float)CONCAT13((char)(int)(*(float *)(param_1 + 0x14) * 255.0),0xffffff);
    *(float *)(param_1 + 0x14) = fVar2;
    if (fVar2 < 0.0) {
      *(undefined4 *)(param_1 + 0x14) = 0x3f800000;
      FUN_005520a0(0,0);
    }
    if (*(float *)(param_1 + 0x14) <= 1.0) {
      FUN_0047f22c(*(int *)(param_1 + 0x18) + 0x5c);
      FUN_0043346a(local_30);
    }
  }
  __security_check_cookie(local_c ^ (uint)&stack0xfffffffc);
  return;
}

