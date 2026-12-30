// FUN_00845050 at 00845050

void __thiscall FUN_00845050(u_long *param_1,u_long param_2,u_short param_3)

{
  u_short uVar1;
  u_long uVar2;
  
  uVar2 = htonl(param_2);
  *param_1 = uVar2;
  uVar1 = htons(param_3);
  *(u_short *)(param_1 + 2) = uVar1;
  return;
}

