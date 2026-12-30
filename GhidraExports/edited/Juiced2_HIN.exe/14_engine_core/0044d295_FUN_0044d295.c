// FUN_0044d295 at 0044d295

void __fastcall FUN_0044d295(int param_1)

{
  float fVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  int local_64;
  uint local_60;
  uint local_5c;
  char local_50 [68];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&local_64;
  if (*(int *)(param_1 + 0x28) != 0) {
    iVar3 = FUN_004154ab(*(int *)(DAT_007a08e8 + 0x3a4),0);
    local_64 = iVar3;
    FUN_00434e7d(local_50,*(float *)(*(int *)(iVar3 + 0x270) + 0x168),1);
    FUN_00564960();
    iVar2 = DAT_007992b4;
    if (*(int *)(DAT_007992a8 + 0x18) == 3) {
      if (*(int *)(*(int *)(iVar3 + 0x270) + 0x1a0) != 0) {
        fVar1 = *(float *)(*(int *)(iVar3 + 0x1a8) + 0xe88);
        fVar4 = *(float *)(param_1 + 0x2c) - *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24);
        *(float *)(param_1 + 0x2c) = fVar4;
        if ((fVar1 < *(float *)(iVar2 + 8) * 1.15) && (fVar4 < 0.0)) {
          FUN_0040c3c2(&local_60);
          local_5c = local_60;
          FUN_0040c515(&local_60);
          FUN_0044ec58(*(void **)(DAT_007a08e8 + 0x5c),0,0);
          *(undefined4 *)(param_1 + 0x2c) = 0x40400000;
          iVar3 = local_64;
          if (local_60 != 0) {
            FUN_0056e3b0(local_60);
            iVar3 = local_64;
          }
        }
      }
      if (*(int *)(*(int *)(iVar3 + 0x270) + 0x1a4) != 0) {
        FUN_0040c3c2(&local_60);
        local_5c = local_60;
        FUN_0040c515(&local_60);
        FUN_0044ec58(*(void **)(DAT_007a08e8 + 0x5c),0,0);
        iVar3 = local_64;
        if (local_60 != 0) {
          FUN_0056e3b0(local_60);
          iVar3 = local_64;
        }
      }
      if (((*(int *)(*(int *)(iVar3 + 0x270) + 0x1a0) == 0) &&
          (fVar1 = *(float *)(*(int *)(iVar3 + 0x270) + 0x168), 3.0 < fVar1)) && (fVar1 < 3.25)) {
        FUN_0040c3c2(&local_60);
        local_5c = local_60;
        FUN_0040c515(&local_60);
        FUN_0044ec58(*(void **)(DAT_007a08e8 + 0x5c),0,0);
        if (local_60 != 0) {
          FUN_0056e3b0(local_60);
        }
      }
    }
  }
  __security_check_cookie(local_c ^ (uint)&local_64);
  return;
}

