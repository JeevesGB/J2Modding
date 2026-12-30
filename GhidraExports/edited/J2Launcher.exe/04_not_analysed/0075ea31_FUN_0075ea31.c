// FUN_0075ea31 at 0075ea31

undefined4 FUN_0075ea31(void)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = DAT_00a2db00 - 6;
  uVar1 = DAT_00a2dafc;
  while (uVar1 = uVar1 + 2, uVar1 < uVar2) {
    *(ushort *)(DAT_00a2daf8 + uVar1) =
         *(ushort *)(DAT_00a2daf8 + uVar1) ^
         (*DAT_00a2db04 << (sbyte)(uVar1 % 7)) + (short)(uVar1 << ((byte)uVar1 & 3));
  }
  return 1;
}

