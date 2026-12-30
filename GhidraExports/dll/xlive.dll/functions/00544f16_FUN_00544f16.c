// FUN_00544f16 at 00544f16

int FUN_00544f16(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 8) & 0xf1000000;
  if (uVar1 != 0x10000000) {
    if (uVar1 == 0x20000000) {
      uVar1 = DAT_00a6f990 % (DAT_00a62adc - 2U);
      DAT_00a6f990 = DAT_00a6f990 + 1;
      return uVar1 + 1 + DAT_00a62ae0;
    }
    if (uVar1 == 0x40000000) {
      return DAT_00a62ae0;
    }
    if (uVar1 == 0x80000000) {
      return DAT_00a62ae0;
    }
  }
  return DAT_00a62adc + -1 + DAT_00a62ae0;
}

