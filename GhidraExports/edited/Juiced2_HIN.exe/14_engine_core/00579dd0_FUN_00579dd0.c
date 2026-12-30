// FUN_00579dd0 at 00579dd0

undefined4 FUN_00579dd0(void)

{
  int iVar1;
  int local_14;
  int local_8;
  int local_4;
  
  FUN_0056e6a0();
  FUN_0056e7d0();
  if (local_14 == 0) {
    FUN_0056e9a0(0x20);
    iVar1 = local_4 + 8;
    *(undefined4 *)(local_8 + 0x100030) = 1;
  }
  else {
    iVar1 = local_4 + 0x80020;
  }
  if (iVar1 + local_8 != 0) {
    FUN_00694c90((int *)&stack0xffffffdc);
    FUN_00579d50(local_8);
  }
  FUN_0056e870();
  return 0;
}

