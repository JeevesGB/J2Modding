// FUN_004db48f at 004db48f

void __thiscall FUN_004db48f(int param_1,byte param_2)

{
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(ushort *)(param_1 + 0x1c) = *(ushort *)(param_1 + 0x1c) & 0xfff0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined2 *)(param_1 + 0x20) = 0;
  memset(*(void **)(param_1 + 4),(uint)param_2,*(size_t *)(param_1 + 8));
  return;
}

