// FUN_004fdad4 at 004fdad4

void FUN_004fdad4(void)

{
  float *pfVar1;
  float fVar2;
  int *piVar3;
  int extraout_ECX;
  int *piVar4;
  int iVar5;
  
  piVar3 = (int *)FUN_004f6235(DAT_007992a4,0);
  iVar5 = *(int *)(extraout_ECX + 4);
  if (0 < iVar5) {
    piVar4 = (int *)(extraout_ECX + 0x18);
    do {
      if (((*(int *)(*piVar4 + 4) == 1) || (*(int *)(*piVar4 + 4) == 3)) &&
         (fVar2 = *(float *)(*(int *)(piVar4[7] + 0x270) + 0xa4),
         pfVar1 = (float *)(*(int *)(piVar3[0xb] + 0x270) + 0xa4),
         *pfVar1 <= fVar2 && fVar2 != *pfVar1)) {
        piVar3 = piVar4 + -4;
      }
      piVar4 = piVar4 + 0x20;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  return;
}

