// FUN_00554c12 at 00554c12

uint FUN_00554c12(ushort *param_1)

{
  ushort uVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (param_1 != (ushort *)0x0) {
    uVar1 = *param_1;
    while (uVar1 != 0) {
      uVar2 = (uVar2 << 3 | uVar2 >> 0x1d) ^ (uint)uVar1;
      param_1 = param_1 + 1;
      uVar1 = *param_1;
    }
  }
  return uVar2;
}

