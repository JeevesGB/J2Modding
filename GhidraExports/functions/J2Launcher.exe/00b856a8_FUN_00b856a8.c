// FUN_00b856a8 at 00b856a8

int FUN_00b856a8(char param_1)

{
  int iVar1;
  
  if ((int)param_1 - 0x30U < 0x37) {
                    /* WARNING: Could not emulate address calculation at 0x00b856c5 */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = (**(code **)((uint)*(byte *)(param_1 + 0x10003f6c) * 4 + 0x10003f8c))();
    return iVar1;
  }
  return (uint)(uint3)(param_1 >> 7) << 8;
}

