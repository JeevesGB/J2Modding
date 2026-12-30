// FUN_00424236 at 00424236

void __fastcall FUN_00424236(int *param_1)

{
  int iVar1;
  char local_28 [32];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  FUN_00570060(local_28,*(char **)(*(int *)(*param_1 +
                                           *(int *)(*(int *)(param_1[4] +
                                                            *(char *)(*(int *)(DAT_007992a8 + 0x136c
                                                                              ) * 0x264 + 0x4c +
                                                                     DAT_007992a8) * 4) + 0x20) * 4)
                                  + 4));
  iVar1 = __stricmp(local_28,"Japan");
  if (((((iVar1 != 0) && (iVar1 = __stricmp(local_28,"USA"), iVar1 != 0)) &&
       (iVar1 = __stricmp(local_28,"UK"), iVar1 != 0)) &&
      ((iVar1 = __stricmp(local_28,"Germany"), iVar1 != 0 &&
       (iVar1 = __stricmp(local_28,"France"), iVar1 != 0)))) &&
     ((iVar1 = __stricmp(local_28,"Italy"), iVar1 != 0 &&
      ((iVar1 = __stricmp(local_28,"Australia"), iVar1 != 0 &&
       (iVar1 = __stricmp(local_28,"Flat World"), iVar1 != 0)))))) {
    FUN_004320d2();
  }
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

