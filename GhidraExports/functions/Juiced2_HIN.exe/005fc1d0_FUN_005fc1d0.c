// FUN_005fc1d0 at 005fc1d0

undefined4 FUN_005fc1d0(void)

{
  int iVar1;
  int local_18;
  int local_14;
  int local_8;
  int local_4;
  
  local_18 = 0;
  FUN_0056e550();
  FUN_0056e7d0();
  if (local_14 == 0) {
    FUN_0056e9a0(0x20);
    iVar1 = local_4 + 8 + local_8;
    *(undefined4 *)(local_8 + 0x100030) = 1;
  }
  else {
    iVar1 = local_4 + 0x80020 + local_8;
  }
  local_4 = local_4 + 0x20;
  if (iVar1 != 0) {
    FUN_00694c90(&local_18);
    FUN_005fc170(&local_18);
    if (local_18 != 0) {
      FUN_0056f130();
    }
  }
  FUN_0056e870();
  return 0;
}

