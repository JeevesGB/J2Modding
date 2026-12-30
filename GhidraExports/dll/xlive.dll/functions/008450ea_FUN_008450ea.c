// FUN_008450ea at 008450ea

void __thiscall FUN_008450ea(undefined1 *param_1,undefined1 param_2,u_long param_3)

{
  u_long uVar1;
  
  *param_1 = 0xff;
  param_1[1] = param_2;
  uVar1 = htonl(param_3);
  *(u_long *)(param_1 + 2) = uVar1;
  *(undefined4 *)(param_1 + 6) = 0;
  return;
}

