// FUN_0044d0e0 at 0044d0e0

void __fastcall FUN_0044d0e0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_64 [4];
  int local_60 [4];
  char local_50 [68];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)auStack_64;
  uVar1 = FUN_0056a1a0("TARGET1",0);
  *(undefined4 *)(param_1 + 0x24) = uVar1;
  iVar2 = FUN_0056a1a0("TIME1",0);
  *(int *)(param_1 + 0x28) = iVar2;
  if (iVar2 != 0) {
    FUN_00564d80();
  }
  *(undefined4 *)(param_1 + 0x2c) = 0x40400000;
  if (*(int *)(param_1 + 0x24) != 0) {
    if (*(int *)(DAT_007992a8 + 0x18) == 3) {
      if (*(int *)(*(int *)(DAT_007a08e8 + 0x370) + 100) == 0) {
        FUN_006bc496();
        FUN_00444c37(local_60);
        FUN_005649e0();
        if (local_60[0] != 0) {
          FUN_0056e3b0(local_60[0]);
        }
        FUN_0040c3eb(local_60);
        FUN_00564a60(*(int *)(param_1 + 0x24));
        if (local_60[0] != 0) {
          FUN_0056e3b0(local_60[0]);
        }
      }
      else {
        FUN_006bc496();
        FUN_00444c37(local_60);
        FUN_005649e0();
        if (local_60[0] != 0) {
          FUN_0056e3b0(local_60[0]);
        }
        FUN_0040c3eb(local_60);
        FUN_00564a60(*(int *)(param_1 + 0x24));
        if (local_60[0] != 0) {
          FUN_0056e3b0(local_60[0]);
        }
      }
      FUN_0040c436(local_60);
      FUN_00564a60(*(int *)(param_1 + 0x24));
      if (local_60[0] != 0) {
        FUN_0056e3b0(local_60[0]);
      }
    }
    else {
      FUN_00434e7d(local_50,*(float *)(DAT_007992b4 + 4),1);
      FUN_00564960();
    }
  }
  __security_check_cookie(local_c ^ (uint)auStack_64);
  return;
}

