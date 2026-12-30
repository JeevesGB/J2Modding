// FUN_0050f3ac at 0050f3ac

void FUN_0050f3ac(void)

{
  int iVar1;
  int iVar2;
  int unaff_EDI;
  void *local_38;
  void *local_34;
  int local_28 [4];
  char local_18 [16];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  iVar2 = FUN_0056a1a0("CHALL_INFO",0);
  if (iVar2 == 0) goto LAB_0050f60a;
  FUN_0040c3c2(&local_38);
  iVar1 = *(int *)(unaff_EDI + 0x1c);
  local_34 = local_38;
  if (iVar1 == 3) {
    FUN_0040c515((uint *)&local_38);
    FUN_0040c515((uint *)&local_38);
    FUN_005649e0();
    if (*(int *)(*(int *)(DAT_007a08e8 + 0x370) + 100) == 0) {
      FUN_006bc496();
      FUN_00444c37(local_28);
      FUN_00564a60(iVar2);
      if (local_28[0] != 0) {
        FUN_0056e3b0(local_28[0]);
      }
      FUN_0040c3eb(local_28);
      FUN_00564a60(iVar2);
      if (local_28[0] != 0) {
        FUN_0056e3b0(local_28[0]);
      }
    }
    else {
      FUN_006bc496();
      FUN_00444c37(local_28);
      FUN_00564a60(iVar2);
      if (local_28[0] != 0) {
        FUN_0056e3b0(local_28[0]);
      }
      FUN_0040c3eb(local_28);
      FUN_00564a60(iVar2);
      if (local_28[0] != 0) {
        FUN_0056e3b0(local_28[0]);
      }
    }
    FUN_0040c436(local_28);
    FUN_00564a60(iVar2);
LAB_0050f5ee:
    if (local_28[0] != 0) {
      FUN_0056e3b0(local_28[0]);
    }
  }
  else if (3 < iVar1) {
    if (iVar1 < 6) {
      FUN_0040c515((uint *)&local_38);
      FUN_0040c515((uint *)&local_38);
      FUN_00434e7d(local_18,*(float *)(DAT_007992b4 + 4),0);
    }
    else {
      if (iVar1 != 6) {
        if (iVar1 == 7) {
          FUN_006bc496();
          FUN_00444c37(local_28);
          FUN_005649e0();
          goto LAB_0050f5ee;
        }
        if (iVar1 - 8U < 2) {
          FUN_00407d47(local_38,(int)local_18);
          FUN_00564960();
        }
        goto LAB_0050f5fc;
      }
      FUN_00462b98();
      FUN_0040c4c2((uint *)&local_38);
      FUN_0040c4c2((uint *)&local_38);
      FUN_00462bb4();
    }
    FUN_0040c4c2((uint *)&local_38);
    FUN_005649e0();
  }
LAB_0050f5fc:
  if (local_38 != (void *)0x0) {
    FUN_0056e3b0((int)local_38);
  }
LAB_0050f60a:
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

