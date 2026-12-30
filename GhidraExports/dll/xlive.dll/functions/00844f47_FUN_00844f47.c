// FUN_00844f47 at 00844f47

undefined1 * __thiscall FUN_00844f47(undefined1 *param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  u_short uVar2;
  
  uVar1 = param_1[0x24];
  uVar2 = ntohs(*(u_short *)(param_1 + 0x22));
  *param_2 = *param_1;
  strcpy_s(param_2 + 1,0x21,param_1 + 1);
  *(u_short *)(param_2 + 0x22) = uVar2;
  param_2[0x24] = uVar1;
  param_2[0x21] = 0;
  return param_2;
}

