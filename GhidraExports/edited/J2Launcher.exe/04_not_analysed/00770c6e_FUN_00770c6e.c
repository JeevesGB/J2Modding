// FUN_00770c6e at 00770c6e

uint FUN_00770c6e(undefined4 param_1,int param_2)

{
  FUN_0076cd20(param_2,0xffffffff,0);
  return ((byte)~*(byte *)(param_2 + 0x28) & 0x20 | 0x10) >> 4;
}

