// FUN_0096a401 at 0096a401

uint __thiscall FUN_0096a401(byte *param_1,byte param_2)

{
  byte bVar1;
  uint uVar2;
  
  bVar1 = *param_1 & 7;
  if (bVar1 == 1) {
    uVar2 = (uint)param_1[1];
  }
  else if (bVar1 == 2) {
    uVar2 = (uint)CONCAT11((char)*(undefined2 *)(param_1 + 1),
                           (char)((ushort)*(undefined2 *)(param_1 + 1) >> 8));
  }
  else {
    if (bVar1 != 4) {
      return 0;
    }
    uVar2 = *(uint *)(param_1 + 1);
    uVar2 = uVar2 >> 0x18 | (uVar2 & 0xff0000) >> 8 | (uVar2 & 0xff00) << 8 | uVar2 << 0x18;
  }
  return uVar2 & 1 << (param_2 & 0x1f);
}

