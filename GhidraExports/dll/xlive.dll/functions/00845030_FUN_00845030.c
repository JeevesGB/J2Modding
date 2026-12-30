// FUN_00845030 at 00845030

void __thiscall FUN_00845030(u_long *param_1,u_long param_2,undefined1 param_3)

{
  u_long uVar1;
  
  uVar1 = htonl(param_2);
  *param_1 = uVar1;
  *(undefined1 *)(param_1 + 1) = param_3;
  return;
}

