// FUN_004e4f02 at 004e4f02

void FUN_004e4f02(void)

{
  undefined4 extraout_ECX;
  int iVar1;
  int unaff_ESI;
  int iVar2;
  uint local_28;
  uint local_24;
  char local_18 [16];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  FUN_00554130(*(int *)(unaff_ESI + 0x1c));
  FUN_0040c3c2(&local_28);
  iVar2 = 0;
  iVar1 = 0;
  do {
    local_24 = local_28;
    if ((*(byte *)(*(int *)(DAT_007992bc + 0x18) + 0x19cc + iVar1) & 1) == 0) {
      FUN_0040c515(&local_28);
    }
    else {
      FUN_0040c515(&local_28);
      FUN_00570730(extraout_ECX,local_18," %d");
      FUN_0040c4c2(&local_28);
    }
    FUN_005545b0((void *)0x0,*(int *)(unaff_ESI + 0x1c),&local_28,(float)iVar2);
    iVar1 = iVar1 + 0x19f4;
    iVar2 = iVar2 + 1;
  } while (iVar1 < 0x10388);
  if (local_28 != 0) {
    FUN_0056e3b0(local_28);
  }
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

