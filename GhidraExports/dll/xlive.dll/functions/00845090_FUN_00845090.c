// FUN_00845090 at 00845090

void __thiscall FUN_00845090(int param_1,int param_2)

{
  u_long uVar1;
  
  uVar1 = ntohl(*(u_long *)(param_1 + 5));
  uVar1 = htonl(uVar1 + param_2);
  *(u_long *)(param_1 + 5) = uVar1;
  return;
}

