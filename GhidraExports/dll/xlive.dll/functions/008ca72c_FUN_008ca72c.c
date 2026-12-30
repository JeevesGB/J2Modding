// FUN_008ca72c at 008ca72c

void FUN_008ca72c(int param_1,undefined1 *param_2,int param_3)

{
  undefined1 *puVar1;
  
  if (param_3 != 0) {
    puVar1 = (undefined1 *)(param_3 + -1 + param_1);
    do {
      *puVar1 = *param_2;
      puVar1 = puVar1 + -1;
      param_2 = param_2 + 1;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  return;
}

