// FUN_00b33445 at 00b33445

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00b33445(void)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = _DAT_100148c0 - 6;
  uVar1 = _DAT_100148bc;
  while (uVar1 = uVar1 + 2, uVar1 < uVar2) {
    *(ushort *)(_DAT_100148b8 + uVar1) =
         *(ushort *)(_DAT_100148b8 + uVar1) ^
         (*_DAT_100148c4 << (sbyte)(uVar1 % 7)) + (short)(uVar1 << ((byte)uVar1 & 3));
  }
  return 1;
}

