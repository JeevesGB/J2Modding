// FUN_005f8530 at 005f8530

undefined4 * FUN_005f8530(int param_1,undefined4 *param_2)

{
  undefined4 *in_EAX;
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = (undefined4 *)(*(int *)(param_1 + 4) + (((int)in_EAX - (int)param_2) / 0x14) * -0x14);
  for (puVar2 = param_2; puVar2 != in_EAX; puVar2 = puVar2 + 5) {
    FUN_005f7d20(puVar2 + 1);
  }
  puVar2 = param_2;
  if (in_EAX != *(undefined4 **)(param_1 + 4)) {
    do {
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = *in_EAX;
        FUN_005f82f0(puVar2 + 1,in_EAX + 1);
      }
      FUN_005f7d20(in_EAX + 1);
      in_EAX = in_EAX + 5;
      puVar2 = puVar2 + 5;
    } while (in_EAX != *(undefined4 **)(param_1 + 4));
  }
  *(undefined4 **)(param_1 + 4) = puVar1;
  if (param_2 < puVar1) {
    puVar1 = param_2;
  }
  return puVar1;
}

