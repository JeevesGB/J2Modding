// FUN_006d2635 at 006d2635

void __fastcall FUN_006d2635(void *param_1)

{
  ushort uVar1;
  undefined1 in_XMM0 [16];
  
  uVar1 = (in_XMM0._6_2_ & 0x7fff) + 0xc7e0;
  if (uVar1 < 0x8a9) {
    return;
  }
  if ((short)uVar1 < 0x8a9) {
    return;
  }
  if ((double)(in_XMM0._0_8_ & 0x8000000000000000 ^ in_XMM0._0_8_) != INFINITY) {
    FUN_006d4f60(param_1,in_XMM0._0_4_,in_XMM0._4_4_);
    return;
  }
  return;
}

