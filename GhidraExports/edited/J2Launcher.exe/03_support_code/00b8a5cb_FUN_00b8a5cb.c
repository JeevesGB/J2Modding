// FUN_00b8a5cb at 00b8a5cb

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_00b8a5cb(void)

{
  uint uVar1;
  uint *puVar2;
  undefined1 local_6c [88];
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  FUN_00b8a851(local_6c);
  FUN_00b8b128(local_6c,_DAT_100148c4,2);
  FUN_00b8b128(local_6c,_DAT_100148b8 + _DAT_100148bc,(_DAT_100148c0 - _DAT_100148bc) + -4);
  FUN_00b8b1db(&local_14,local_6c);
  puVar2 = (uint *)(_DAT_100148c8 + 4);
  *puVar2 = *puVar2 ^ local_8;
  uVar1 = *puVar2;
  *puVar2 = uVar1 ^ local_c;
  local_10 = uVar1 ^ local_c ^ local_10;
  *puVar2 = local_10;
  return local_10 == local_14;
}

