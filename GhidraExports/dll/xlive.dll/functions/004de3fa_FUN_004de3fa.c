// FUN_004de3fa at 004de3fa

void __thiscall FUN_004de3fa(int param_1,int param_2)

{
  *(undefined4 *)(param_2 + 0xc) = 0;
  *(ushort *)(param_2 + 0x1c) = *(ushort *)(param_2 + 0x1c) & 0xfff0;
  *(undefined4 *)(param_2 + 0x24) = 0;
  *(undefined2 *)(param_2 + 0x20) = 0;
  *(undefined4 *)(param_2 + 0x14) = *(undefined4 *)(param_1 + 0x34);
  *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
  *(int *)(param_1 + 0x34) = param_2;
  return;
}

