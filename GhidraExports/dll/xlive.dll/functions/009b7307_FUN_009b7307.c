// FUN_009b7307 at 009b7307

undefined4
FUN_009b7307(short *param_1,uint param_2,ushort param_3,ushort param_4,ushort param_5,short param_6)

{
  *param_1 = param_6 + 0x13;
  *(ushort *)((int)param_1 + 3) = param_3 << 8 | param_3 >> 8;
  *(undefined4 *)((int)param_1 + 0x11) = 0;
  *(ushort *)((int)param_1 + 5) = param_4 << 8 | param_4 >> 8;
  *(ushort *)((int)param_1 + 7) = param_5 << 8 | param_5 >> 8;
  *(undefined4 *)((int)param_1 + 0xd) = 0;
  *(undefined1 *)(param_1 + 1) = 2;
  *(uint *)((int)param_1 + 9) =
       (param_2 & 0xff0000 | param_2 >> 0x10) >> 8 | (param_2 & 0xff00 | param_2 << 0x10) << 8;
  return 0x15;
}

