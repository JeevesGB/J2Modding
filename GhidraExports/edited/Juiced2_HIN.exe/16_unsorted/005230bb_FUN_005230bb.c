// FUN_005230bb at 005230bb

void __fastcall FUN_005230bb(undefined4 param_1,int *param_2)

{
  undefined4 *puVar1;
  byte *pbVar2;
  float fVar3;
  float local_8;
  
  puVar1 = (undefined4 *)*param_2;
  local_8 = 0.0;
  fVar3 = (float)(int)*(char *)(puVar1 + 0xb);
  pbVar2 = (byte *)param_2[2];
  if (pbVar2 != (byte *)param_2[3]) {
    do {
      fVar3 = (float)(int)((uint)pbVar2[1] * (int)*(char *)((int)puVar1 + 0x2e)) + fVar3 +
              (float)(int)((uint)*pbVar2 * (int)*(char *)((int)puVar1 + 0x2d)) +
              (float)(int)((uint)pbVar2[2] * (int)*(char *)((int)puVar1 + 0x2f)) +
              (float)(int)((uint)pbVar2[3] * (int)*(char *)(puVar1 + 0xc));
      if ((pbVar2[4] & 1) == 0) {
        if ((local_8 != 0.0) && (local_8 = (float)((int)local_8 + -1), local_8 != 0.0))
        goto LAB_00523147;
      }
      else {
        local_8 = 2.8026e-45;
LAB_00523147:
        if ((*(byte *)(param_2 + 4) & 2) != 0) {
          fVar3 = (float)(int)*(char *)((int)puVar1 + 0x31) + fVar3;
        }
      }
      pbVar2 = pbVar2 + 5;
      if (pbVar2 == (byte *)param_2[1] + 300) {
        pbVar2 = (byte *)param_2[1];
      }
    } while (pbVar2 != (byte *)param_2[3]);
  }
  fVar3 = fVar3 * 0.01;
  local_8 = -1.0;
  if ((-1.0 <= fVar3) && (local_8 = 1.0, fVar3 <= 1.0)) {
    local_8 = fVar3;
  }
  FUN_005239ad(*puVar1,local_8);
  return;
}

