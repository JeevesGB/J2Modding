// FUN_009b725a at 009b725a

undefined4
FUN_009b725a(short *param_1,uint param_2,ushort param_3,ushort param_4,ushort param_5,short param_6)

{
  *param_1 = param_6 + 0x13;
  *(ushort *)((int)param_1 + 3) = param_3 << 8 | param_3 >> 8;
  *(ushort *)((int)param_1 + 5) = param_4 << 8 | param_4 >> 8;
  *(ushort *)((int)param_1 + 7) = param_5 << 8 | param_5 >> 8;
  *(undefined4 *)((int)param_1 + 0x11) = 0;
  *(undefined1 *)(param_1 + 1) = 1;
  *(uint *)((int)param_1 + 0xd) =
       (param_2 & 0xff0000 | param_2 >> 0x10) >> 8 | (param_2 & 0xff00 | param_2 << 0x10) << 8;
  *(undefined4 *)((int)param_1 + 9) = 0x1000000;
  return 0x15;
}

