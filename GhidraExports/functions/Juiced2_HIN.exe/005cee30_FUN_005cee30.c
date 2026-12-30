// FUN_005cee30 at 005cee30

uint * FUN_005cee30(int *param_1)

{
  uint *puVar1;
  uint *puVar2;
  
  puVar1 = (uint *)*param_1;
  if ((*puVar1 & 3) == 0) {
    *param_1 = (int)(puVar1 + 1);
    *param_1 = (int)puVar1 + (puVar1[1] + 1 & 0xfffffffe) * 2 + 8;
    *puVar1 = *puVar1 | 4;
    return puVar1;
  }
  *param_1 = (int)(puVar1 + 4);
  *param_1 = (int)puVar1 + (puVar1[4] + 1 & 0xfffffffe) * 2 + 0x14;
  puVar2 = FUN_005cee30(param_1);
  puVar1[1] = (uint)puVar2;
  puVar2 = FUN_005cee30(param_1);
  puVar1[2] = (uint)puVar2;
  *puVar1 = *puVar1 | 4;
  return puVar1;
}

