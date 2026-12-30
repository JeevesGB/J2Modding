// FUN_0044bbc5 at 0044bbc5

void FUN_0044bbc5(int param_1,int param_2)

{
  int iVar1;
  void *this;
  float10 fVar2;
  float in_XMM0_Da;
  float fVar3;
  float local_54;
  char local_50 [68];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&local_54;
  iVar1 = FUN_004154ab(*(int *)(DAT_007a08e8 + 0x3a4),param_2);
  this = (void *)(*(int *)(*(int *)(iVar1 + 0x278) + 0x7c) +
                 *(int *)(*(int *)(iVar1 + 0x278) + 0x5c));
  FUN_00407d83(this,(int)this,(int)local_50);
  FUN_00564960();
  FUN_0044bd42(param_1,param_2);
  if (*(int *)(*(int *)(param_1 + 0x34) + 0x18 + param_2 * 0x50) != 0) {
    if (*(int *)(DAT_007992a8 + 0x18) == 0x10) {
      fVar2 = FUN_004cac1b();
      local_54 = (float)fVar2;
      FUN_004c8dcd();
      local_54 = local_54 - in_XMM0_Da;
      FUN_00434e7d(local_50,local_54,1);
      FUN_00564960();
    }
    else {
      if (*(int *)(DAT_007a08e8 + 0x434) == 0) {
        local_54 = *(float *)(DAT_007992b0 + 0x3c);
      }
      else {
        fVar3 = *(float *)(DAT_007992b4 + 4);
        local_54 = fVar3;
        FUN_004c8dcd();
        local_54 = local_54 - fVar3;
      }
      FUN_00434e7d(local_50,local_54,1);
      FUN_00564960();
      if (10.0 <= local_54) {
        local_54 = -NAN;
      }
      else {
        local_54 = -NAN;
      }
      FUN_0043346a(local_54);
    }
  }
  __security_check_cookie(local_c ^ (uint)&local_54);
  return;
}

