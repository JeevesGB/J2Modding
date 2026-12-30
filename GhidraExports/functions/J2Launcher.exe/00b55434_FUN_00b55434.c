// FUN_00b55434 at 00b55434

undefined8 __fastcall FUN_00b55434(int param_1)

{
  uint *puVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = 0;
  puVar1 = (uint *)&DAT_00015259;
  do {
    if (param_1 - 1U == *puVar1) {
      return CONCAT44(CONCAT22((short)(uVar3 >> 0x10),
                               (ushort)uVar3 +
                               (ushort)(param_1 - 1U < *puVar1) *
                               (((ushort)(undefined1 *)((int)puVar1 + -1) & 3) - ((ushort)uVar3 & 3)
                               )),*(undefined4 *)(((int)puVar1 + -1) * 9 + 4));
    }
    uVar3 = uVar3 + 1;
    puVar1 = (uint *)((int)puVar1 + 7);
  } while (uVar3 < 0x2d);
  if (param_1 - 0x14U < 0x12) {
    return CONCAT44(uVar3,0xd);
  }
  uVar2 = 0x16;
  if (param_1 - 0xbdU < 0xf) {
    uVar2 = 8;
  }
  return CONCAT44(8,uVar2);
}

