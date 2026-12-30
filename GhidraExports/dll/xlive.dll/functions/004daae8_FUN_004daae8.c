// FUN_004daae8 at 004daae8

void FUN_004daae8(undefined4 param_1,int param_2)

{
  if (param_2 != 0) {
    *(undefined4 *)(param_2 + 0xc) = 0;
    *(ushort *)(param_2 + 0x1c) = *(ushort *)(param_2 + 0x1c) & 0xfff0;
    *(undefined4 *)(param_2 + 0x24) = 0;
    *(undefined2 *)(param_2 + 0x20) = 0;
    FUN_004de3fa(param_2);
  }
  return;
}

