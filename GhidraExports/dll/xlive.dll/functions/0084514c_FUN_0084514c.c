// FUN_0084514c at 0084514c

void __thiscall FUN_0084514c(u_long *param_1,u_long param_2,u_long param_3)

{
  u_long uVar1;
  
  *(undefined1 *)(param_1 + 1) = 0xff;
  uVar1 = htonl(param_2);
  *param_1 = uVar1;
  uVar1 = htonl(param_3);
  *(u_long *)((int)param_1 + 5) = uVar1;
  return;
}

