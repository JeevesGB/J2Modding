// FUN_0090804f at 0090804f

undefined4 FUN_0090804f(int param_1,int param_2,int param_3,int param_4,undefined1 *param_5)

{
  undefined1 *puVar1;
  
  puVar1 = (undefined1 *)(param_1 + param_2);
  for (param_4 = param_4 * 4; param_4 != 0; param_4 = param_4 + -1) {
    *param_5 = *puVar1;
    puVar1 = puVar1 + param_3;
    param_5 = param_5 + 1;
  }
  return 1;
}

