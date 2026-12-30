// FUN_005cff60 at 005cff60

void FUN_005cff60(int param_1)

{
  int in_EAX;
  int *piVar1;
  undefined4 *puVar2;
  
  if (4 < (int)(in_EAX - param_1 & 0xfffffffcU)) {
    piVar1 = (int *)(in_EAX + -4);
    do {
      puVar2 = (undefined4 *)*piVar1;
      if (puVar2 != (undefined4 *)0x0) {
        InterlockedIncrement((LONG *)(*(int *)(puVar2[1] + 4) + 8 + (int)puVar2));
      }
      FUN_005cfed0(param_1,puVar2);
      piVar1 = piVar1 + -1;
    } while (4 < (int)((4 - param_1) + (int)piVar1 & 0xfffffffcU));
  }
  return;
}

