// FUN_009992e9 at 009992e9

void FUN_009992e9(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4,
                 uint *param_5)

{
  int iVar1;
  undefined2 local_c4;
  undefined4 local_c2;
  undefined4 local_be;
  undefined1 local_b8 [8];
  undefined4 local_b0;
  ushort local_a4;
  undefined4 local_9c;
  undefined4 local_10;
  undefined1 local_c;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_be = 0;
  local_c4 = 4;
  local_c2 = param_2;
  local_c = 0;
  local_10 = 0xa8;
  iVar1 = FUN_0099dede(&local_c4,local_b8,&local_10);
  if (-1 < iVar1) {
    *param_3 = local_9c;
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = local_b0;
    }
    if (param_5 != (uint *)0x0) {
      *param_5 = (uint)local_a4;
    }
  }
  FUN_0045228a();
  return;
}

