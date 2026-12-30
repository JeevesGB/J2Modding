// FUN_008c80a5 at 008c80a5

void __thiscall FUN_008c80a5(int param_1,undefined4 param_2)

{
  int local_c;
  int local_8;
  
  local_c = param_1;
  local_8 = param_1;
  FUN_008c7fd5();
  *(undefined4 *)(param_1 + 0x24) = param_2;
  *(ushort *)(param_1 + 0x28) = DAT_00a69858;
  DAT_00a69858 = DAT_00a69858 + 1;
  *(undefined4 *)(param_1 + 0xc) = 1;
  if (0xc3b4 < DAT_00a69858) {
    DAT_00a69858 = 50000;
  }
  local_c = 0;
  local_8 = CONCAT22((short)((uint)local_8 >> 0x10),*(undefined2 *)(param_1 + 0x28));
  FUN_009aec1d(&local_c,&DAT_0044df04,4,9,0,0,0,param_1 + 0x18);
  return;
}

