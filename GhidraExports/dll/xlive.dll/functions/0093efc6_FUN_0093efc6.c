// FUN_0093efc6 at 0093efc6

uint * __thiscall FUN_0093efc6(int param_1,uint *param_2)

{
  uint *puVar1;
  uint uVar2;
  
  puVar1 = (uint *)*param_2;
  if (puVar1[3] == 0) {
    uVar2 = *puVar1 % 0x1b;
    do {
      uVar2 = uVar2 + 1;
      if (0x1a < (int)uVar2) {
        *param_2 = 0;
        return puVar1 + 2;
      }
    } while (*(int *)(param_1 + uVar2 * 4) == 0);
    *param_2 = *(uint *)(param_1 + uVar2 * 4);
  }
  else {
    *param_2 = puVar1[3];
  }
  return puVar1 + 2;
}

