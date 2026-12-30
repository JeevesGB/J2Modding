// FUN_008f5e86 at 008f5e86

void __thiscall FUN_008f5e86(int param_1,uint param_2)

{
  *(uint *)(param_1 + 8) = (param_2 & 0xfffffffc) << 0x13 | *(uint *)(param_1 + 8) & 0xfe1fffff;
  return;
}

