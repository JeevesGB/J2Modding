// FUN_004496a1 at 004496a1

void FUN_004496a1(int param_1)

{
  int iVar1;
  void *this;
  void *extraout_ECX;
  void *extraout_ECX_00;
  void *extraout_ECX_01;
  void *this_00;
  float10 fVar2;
  float fVar3;
  float local_30;
  undefined1 local_2c [32];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  fVar3 = *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24) * 0.4 + *(float *)(param_1 + 0x1c);
  *(float *)(param_1 + 0x1c) = fVar3;
  if (1.0 < fVar3) {
    *(undefined4 *)(param_1 + 0x1c) = 0x3f800000;
  }
  iVar1 = FUN_0056a1a0("TargetScore",0);
  FUN_00407d83(this,*(int *)(param_1 + 0xc),(int)local_2c);
  if (*(int *)(param_1 + 0xc) == -1) {
    FUN_00564870(iVar1,-1);
  }
  else {
    FUN_00564960();
  }
  FUN_0056a1a0("YourScore",0);
  local_30 = (float)*(int *)(param_1 + 0x10);
  if (*(float *)(param_1 + 0x1c) == 1.0) {
    if (*(int *)(param_1 + 0x10) < 0) {
      local_30 = local_30 + 4.2949673e+09;
    }
    this_00 = extraout_ECX;
    if ((*(int *)(param_1 + 0x18) != 0) && (*(int *)(DAT_007992a8 + 0x18) != 9)) {
      FUN_0056a3d0("WASTED",1);
      *(undefined4 *)(param_1 + 0x18) = 0;
      this_00 = extraout_ECX_00;
    }
  }
  else {
    if (*(int *)(param_1 + 0x10) < 0) {
      local_30 = local_30 + 4.2949673e+09;
    }
    fVar2 = FUN_0044aceb(0.0,*(float *)(param_1 + 0x1c),local_30);
    local_30 = (float)fVar2;
    this_00 = extraout_ECX_01;
  }
  FUN_00407d47(this_00,(int)local_2c);
  FUN_00564960();
  if (local_30 < (float)*(int *)(param_1 + 0xc)) {
    local_30 = -NAN;
  }
  else {
    local_30 = -NAN;
  }
  FUN_0043346a(local_30);
  __security_check_cookie(local_c ^ (uint)&stack0xfffffffc);
  return;
}

