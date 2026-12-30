// FUN_0096a440 at 0096a440

uint __fastcall FUN_0096a440(byte *param_1)

{
  uint uVar1;
  
  uVar1 = (uint)*param_1;
  if ((char)*param_1 < '\0') {
    uVar1 = uVar1 & 0xffffff7f;
    if (uVar1 != 1) {
      if (uVar1 == 2) {
        return (uint)CONCAT11((char)*(undefined2 *)(param_1 + 1),
                              (char)((ushort)*(undefined2 *)(param_1 + 1) >> 8));
      }
      if (uVar1 != 4) {
        return 0;
      }
      uVar1 = *(uint *)(param_1 + 1);
      return uVar1 >> 0x18 | (uVar1 & 0xff0000) >> 8 | (uVar1 & 0xff00) << 8 | uVar1 << 0x18;
    }
    uVar1 = (uint)param_1[1];
  }
  return uVar1;
}

