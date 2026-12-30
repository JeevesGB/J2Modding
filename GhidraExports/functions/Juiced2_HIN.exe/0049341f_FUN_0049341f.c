// FUN_0049341f at 0049341f

uint FUN_0049341f(int param_1)

{
  int iVar1;
  float fVar2;
  undefined4 *in_EAX;
  int iVar3;
  int *piVar4;
  uint local_8;
  
  local_8 = 0;
  piVar4 = *(int **)(param_1 + 0xc);
  do {
    if (*piVar4 == 0) {
      FUN_0044acb6();
      iVar1 = *(int *)(*(int *)(param_1 + 8) + 0x150);
      iVar3 = FUN_005c1060((int *)*in_EAX);
      fVar2 = (float)iVar3;
      if (iVar3 < 0) {
        fVar2 = fVar2 + 4.2949673e+09;
      }
      *(float *)(iVar1 + local_8 * 4) = fVar2;
      return local_8;
    }
    local_8 = local_8 + 1;
    piVar4 = piVar4 + 1;
  } while (local_8 < 8);
  return 0xffffffff;
}

