// FUN_005437a0 at 005437a0

void FUN_005437a0(float param_1)

{
  int unaff_ESI;
  float fVar1;
  
  fVar1 = *(float *)(unaff_ESI + 100) * param_1;
  if (*(int *)(unaff_ESI + 0x74) != 0) {
    FUN_005b74f0(fVar1);
    FUN_005b7680(*(float *)(unaff_ESI + 0x60) * param_1);
    FUN_005b7810(*(float *)(unaff_ESI + 0x68) * param_1);
    return;
  }
  FUN_005b7010(fVar1,1);
  FUN_005b71c0(*(float *)(unaff_ESI + 0x60) * param_1,1);
  FUN_005b7360(*(float *)(unaff_ESI + 0x68) * param_1);
  return;
}

