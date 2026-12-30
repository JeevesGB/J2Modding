// FUN_008feada at 008feada

int __fastcall FUN_008feada(int *param_1)

{
  if (3 < ((byte)param_1[2] & 7)) {
    return (*(ushort *)(param_1 + 1) - 0x18) + *param_1;
  }
  return ((uint)param_1[2] >> 0x13 & 0x3c) + 0x18 + *param_1;
}

