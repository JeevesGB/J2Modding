// FUN_009c7d67 at 009c7d67

undefined4 __fastcall FUN_009c7d67(int param_1)

{
  *(undefined4 **)(param_1 + 0x14) = (undefined4 *)(param_1 + 8);
  FUN_00883e75(*(undefined4 *)(param_1 + 8),&DAT_00402c3c);
  FUN_00883e75(*(undefined4 *)(param_1 + 0xc),&DAT_00402c3c);
  return 0;
}

