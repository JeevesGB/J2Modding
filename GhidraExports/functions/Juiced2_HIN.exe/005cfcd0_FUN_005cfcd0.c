// FUN_005cfcd0 at 005cfcd0

void FUN_005cfcd0(int *param_1,int *param_2)

{
  undefined4 *puVar1;
  
  if (param_1 != param_2) {
    while (param_1 = param_1 + 1, param_1 != param_2) {
      puVar1 = (undefined4 *)*param_1;
      if (puVar1 != (undefined4 *)0x0) {
        InterlockedIncrement((LONG *)(*(int *)(puVar1[1] + 4) + 8 + (int)puVar1));
      }
      FUN_005cfdd0((int)param_1,puVar1);
    }
  }
  return;
}

