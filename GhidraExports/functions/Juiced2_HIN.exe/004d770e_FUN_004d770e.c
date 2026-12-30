// FUN_004d770e at 004d770e

void FUN_004d770e(int param_1)

{
  uint *puVar1;
  int unaff_EDI;
  
  puVar1 = (uint *)(*(int *)(unaff_EDI + 4) + 0x154);
  *puVar1 = *puVar1 ^ ((uint)(param_1 == 0) << 10 ^ *puVar1) & 0x400;
  FUN_0047f22c(*(int *)(unaff_EDI + 4) + 0x5c);
  if (param_1 == 0) {
    FUN_00546120();
  }
  return;
}

