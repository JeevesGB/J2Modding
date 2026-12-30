// FUN_009990fb at 009990fb

void FUN_009990fb(undefined4 *param_1,undefined4 *param_2)

{
  memset(param_2,0,0xa8);
  *param_2 = *param_1;
  if ((*(ushort *)((int)param_1 + 0x16) <= *(ushort *)(param_1 + 6)) &&
     (*(uint *)((int)param_1 + 0x12) <= *(uint *)((int)param_1 + 0x1a))) {
    param_2[1] = (uint)*(ushort *)(param_1 + 6);
    param_2[2] = (uint)*(ushort *)((int)param_1 + 0x16);
    param_2[3] = *(undefined4 *)((int)param_1 + 0x1a);
    param_2[4] = *(undefined4 *)((int)param_1 + 0x12);
    param_2[8] = *(undefined4 *)((int)param_1 + 10);
    param_2[9] = *(undefined4 *)((int)param_1 + 0xe);
    FUN_00992b34(param_2 + 10,*(undefined4 *)((int)param_1 + 6),0x40);
  }
  return;
}

