// FUN_00845073 at 00845073

void __thiscall FUN_00845073(int param_1,u_long param_2)

{
  u_long uVar1;
  
  uVar1 = htonl(param_2);
  *(u_long *)(param_1 + 4) = uVar1;
  return;
}

