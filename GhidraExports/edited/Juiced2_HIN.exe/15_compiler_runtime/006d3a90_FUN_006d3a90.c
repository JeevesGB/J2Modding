// FUN_006d3a90 at 006d3a90

uint FUN_006d3a90(void)

{
  uint uVar1;
  uint uVar2;
  ulonglong uVar3;
  undefined1 in_XMM0 [16];
  
  uVar1 = (uint)in_XMM0._6_2_;
  uVar2 = uVar1 & 0x7fff;
  uVar3 = in_XMM0._0_8_ & 0x7fffffffffffffff;
  if (uVar2 - 0x3fa0 < 0x460) {
    return uVar1 & 0x8000;
  }
  if (uVar2 - 0x3bf0 < 0x810) {
    return uVar1;
  }
  if (uVar2 < 0x43f0) {
    return uVar1;
  }
  uVar1 = (uint)uVar3;
  uVar2 = (uint)(uVar3 >> 0x20);
  if (0x7fefffff < uVar2) {
    uVar2 = uVar1 | uVar2 + 0x80100000;
    uVar1 = 0;
    if (uVar2 != 0) {
      return uVar2;
    }
  }
  return uVar1;
}

