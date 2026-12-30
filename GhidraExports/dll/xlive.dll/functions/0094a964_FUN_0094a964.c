// FUN_0094a964 at 0094a964

void __thiscall FUN_0094a964(int *param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(*param_1 + param_2 * 4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_3;
  }
  puVar1 = (undefined4 *)(param_1[1] + param_2 * 4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_4;
  }
  return;
}

