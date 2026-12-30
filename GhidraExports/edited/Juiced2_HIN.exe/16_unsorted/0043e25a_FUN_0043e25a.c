// FUN_0043e25a at 0043e25a

void FUN_0043e25a(void)

{
  ushort uVar1;
  int iVar2;
  int local_68 [4];
  char local_58 [68];
  short local_14 [4];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  iVar2 = **(int **)(*(int *)(DAT_007a08e8 + 0x18) + 0x18);
  uVar1 = *(ushort *)(iVar2 + 0x38);
  if (((uVar1 != 0) && (*(short *)(iVar2 + 0x5c) == 0)) &&
     (((uVar1 & 0x1000) != 0 ||
      ((((uVar1 & 0x2000) != 0 || ((uVar1 & 0x4000) != 0)) || ((short)uVar1 < 0)))))) {
    FUN_005700d0(local_58);
    FUN_005703f0(local_14);
    iVar2 = FUN_00570020(local_58);
    FUN_005700d0(local_58 + iVar2);
    FUN_0040c3eb(local_68);
    FUN_00554cd0();
    if (local_68[0] != 0) {
      FUN_0056e3b0(local_68[0]);
    }
  }
  __security_check_cookie(local_c ^ (uint)&stack0xfffffffc);
  return;
}

