// FUN_00b33497 at 00b33497

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_00b33497(void)

{
  uint uVar1;
  uint *puVar2;
  undefined1 local_6c [88];
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  FUN_00b3371d(local_6c);
  FUN_00b33ff4(local_6c,_DAT_100148c4,2);
  FUN_00b33ff4(local_6c,_DAT_100148b8 + _DAT_100148bc,(_DAT_100148c0 - _DAT_100148bc) + -4);
  FUN_00b340a7(&local_14,local_6c);
  puVar2 = (uint *)(_DAT_100148c8 + 4);
  *puVar2 = *puVar2 ^ local_8;
  uVar1 = *puVar2;
  *puVar2 = uVar1 ^ local_c;
  local_10 = uVar1 ^ local_c ^ local_10;
  *puVar2 = local_10;
  return local_10 == local_14;
}

