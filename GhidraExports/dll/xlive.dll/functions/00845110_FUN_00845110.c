// FUN_00845110 at 00845110

void __thiscall FUN_00845110(undefined1 *param_1,u_short param_2,u_long param_3,undefined1 param_4)

{
  u_short uVar1;
  u_long uVar2;
  
  *param_1 = 0xff;
  uVar2 = htonl(param_3);
  *(u_long *)(param_1 + 1) = uVar2;
  param_1[7] = param_4;
  uVar1 = htons(param_2);
  *(u_short *)(param_1 + 5) = uVar1;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}

