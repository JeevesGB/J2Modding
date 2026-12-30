// FUN_008450af at 008450af

void __thiscall FUN_008450af(u_short *param_1,u_short param_2,undefined1 param_3)

{
  u_short uVar1;
  
  uVar1 = htons(param_2);
  *param_1 = uVar1;
  *(undefined1 *)(param_1 + 1) = param_3;
  return;
}

