// FUN_0075ea83 at 0075ea83

bool FUN_0075ea83(void)

{
  uint uVar1;
  uint *puVar2;
  undefined1 local_6c [88];
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  FUN_0047f936(local_6c);
  FUN_0048020d(local_6c,DAT_00a2db04,2);
  FUN_0048020d(local_6c,DAT_00a2daf8 + DAT_00a2dafc,(DAT_00a2db00 - DAT_00a2dafc) + -4);
  FUN_004802c0(&local_14,local_6c);
  puVar2 = (uint *)(DAT_00a2db08 + 4);
  *puVar2 = *puVar2 ^ local_8;
  uVar1 = *puVar2;
  *puVar2 = uVar1 ^ local_c;
  local_10 = uVar1 ^ local_c ^ local_10;
  *puVar2 = local_10;
  return local_10 == local_14;
}

