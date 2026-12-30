// FUN_005cfe80 at 005cfe80

void FUN_005cfe80(int *param_1)

{
  int *in_EAX;
  undefined4 *puVar1;
  
  for (; in_EAX != param_1; in_EAX = in_EAX + 1) {
    puVar1 = (undefined4 *)*in_EAX;
    if (puVar1 != (undefined4 *)0x0) {
      InterlockedIncrement((LONG *)(*(int *)(puVar1[1] + 4) + 8 + (int)puVar1));
    }
    FUN_005d0040(puVar1);
  }
  return;
}

