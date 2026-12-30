// FUN_0093c7e5 at 0093c7e5

void __thiscall FUN_0093c7e5(int *param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(param_2 * 0xc + *param_1);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_3;
    puVar1[1] = param_3[1];
    puVar1[2] = param_3[2];
  }
  puVar1 = (undefined4 *)(param_1[1] + param_2 * 8);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_4;
    puVar1[1] = param_4[1];
  }
  return;
}

