// FUN_005ceb70 at 005ceb70

uint * FUN_005ceb70(int *param_1)

{
  uint *puVar1;
  uint *puVar2;
  int extraout_ECX;
  
  puVar1 = (uint *)*param_1;
  if ((*puVar1 & 3) == 0) {
    *param_1 = (int)(puVar1 + 2);
    *puVar1 = *puVar1 | 4;
    return puVar1;
  }
  *param_1 = (int)(puVar1 + 4);
  FUN_00604540();
  FUN_00604540();
  FUN_00604540();
  FUN_00604540();
  *param_1 = extraout_ECX + 0x300;
  puVar2 = FUN_005ceb70(param_1);
  puVar1[1] = (uint)puVar2;
  puVar2 = FUN_005ceb70(param_1);
  puVar1[2] = (uint)puVar2;
  *puVar1 = *puVar1 | 4;
  return puVar1;
}

