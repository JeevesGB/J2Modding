// FUN_0066f040 at 0066f040

uint * FUN_0066f040(int *param_1)

{
  uint *puVar1;
  uint *puVar2;
  
  puVar1 = (uint *)*param_1;
  if ((*puVar1 & 3) == 0) {
    *param_1 = (int)(puVar1 + 1);
    puVar2 = puVar1 + 9;
    puVar1[2] = (uint)puVar2;
    puVar2 = puVar2 + puVar1[1];
    puVar1[4] = (uint)puVar2;
    puVar2 = puVar2 + puVar1[3];
    puVar1[6] = (uint)puVar2;
    puVar1[8] = (uint)(puVar2 + puVar1[5]);
    *param_1 = (int)(puVar2 + puVar1[5] + puVar1[7]);
    *puVar1 = *puVar1 | 4;
    return puVar1;
  }
  *param_1 = (int)(puVar1 + 4);
  puVar2 = puVar1 + 0xc;
  puVar1[5] = (uint)puVar2;
  puVar2 = puVar2 + puVar1[4];
  puVar1[7] = (uint)puVar2;
  puVar2 = puVar2 + puVar1[6];
  puVar1[9] = (uint)puVar2;
  puVar1[0xb] = (uint)(puVar2 + puVar1[8]);
  *param_1 = (int)(puVar2 + puVar1[8] + puVar1[10]);
  puVar2 = FUN_0066f040(param_1);
  puVar1[1] = (uint)puVar2;
  puVar2 = FUN_0066f040(param_1);
  puVar1[2] = (uint)puVar2;
  *puVar1 = *puVar1 | 4;
  return puVar1;
}

