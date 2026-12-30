// FUN_009b737b at 009b737b

void FUN_009b737b(int param_1,uint param_2,uint param_3)

{
  *(uint *)(param_1 + 0x11) =
       (param_3 & 0xff00 | param_3 << 0x10) << 8 | (param_3 & 0xff0000 | param_3 >> 0x10) >> 8;
  *(uint *)(param_1 + 0xd) =
       (param_2 & 0xff0000 | param_2 >> 0x10) >> 8 | (param_2 & 0xff00 | param_2 << 0x10) << 8;
  return;
}

