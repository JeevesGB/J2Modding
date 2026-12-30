// FUN_008e2f1e at 008e2f1e

short FUN_008e2f1e(int param_1)

{
  short sVar1;
  
  if (*(short *)(param_1 + 0x10c8) == 0) {
    sVar1 = 0;
  }
  else {
    sVar1 = *(short *)(param_1 + 0x10c8) * 4 + 4 + *(short *)(param_1 + 0x10ca);
  }
  return sVar1;
}

