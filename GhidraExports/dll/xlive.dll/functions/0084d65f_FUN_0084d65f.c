// FUN_0084d65f at 0084d65f

undefined4 __thiscall FUN_0084d65f(int param_1,undefined4 param_2,u_long param_3,undefined4 param_4)

{
  u_long uVar1;
  
  FUN_00844cc6(&DAT_004365b0);
  *(undefined4 *)(param_1 + 0x9c) = 0;
  FUN_00845030(param_2,4);
  uVar1 = htonl(param_3);
  *(u_long *)(param_1 + 0xa5) = uVar1;
  *(undefined4 *)(param_1 + 0xac) = param_4;
  return 0;
}

