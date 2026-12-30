// FUN_00844fbb at 00844fbb

void __thiscall
FUN_00844fbb(int param_1,u_long param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  u_short uVar1;
  u_long uVar2;
  undefined1 auStack_14 [4];
  u_short local_10;
  u_short uStack_e;
  undefined2 local_c;
  undefined2 uStack_a;
  uint local_4;
  
  local_4 = DAT_00a647e0 ^ (uint)auStack_14;
  *(u_long *)(param_1 + 8) = param_2;
  *(undefined4 *)(param_1 + 0xc) = param_3;
  *(undefined4 *)(param_1 + 0x10) = param_4;
  local_10 = (u_short)param_3;
  uVar1 = local_10;
  uStack_e = (u_short)((uint)param_3 >> 0x10);
  local_c = (undefined2)param_4;
  uStack_a = (undefined2)((uint)param_4 >> 0x10);
  *(undefined4 *)(param_1 + 0x14) = param_5;
  uVar2 = htonl(param_2);
  *(u_long *)(param_1 + 8) = uVar2;
  uVar1 = htons(uVar1);
  *(u_short *)(param_1 + 0xc) = uVar1;
  uVar1 = htons(uStack_e);
  *(u_short *)(param_1 + 0xe) = uVar1;
  FUN_0045228a();
  return;
}

