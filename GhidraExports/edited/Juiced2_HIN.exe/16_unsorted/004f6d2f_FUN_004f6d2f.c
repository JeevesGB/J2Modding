// FUN_004f6d2f at 004f6d2f

int FUN_004f6d2f(int param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  float local_44 [8];
  int local_24 [8];
  
  iVar3 = *(int *)(DAT_007992a4 + 4);
  iVar6 = 0;
  if (0 < iVar3) {
    piVar7 = (int *)(DAT_007992a4 + 0x18);
    do {
      iVar4 = *(int *)(*piVar7 + 4);
      iVar5 = piVar7[6];
      local_24[iVar6] = iVar6;
      local_44[iVar6] = (float)iVar5;
      if (iVar4 == 1) {
        local_44[iVar6] = (float)iVar5 + 0.5;
      }
      iVar6 = iVar6 + 1;
      piVar7 = piVar7 + 0x20;
    } while (iVar6 < iVar3);
  }
  iVar6 = 0;
  if (iVar3 != 1 && -1 < iVar3 + -1) {
    do {
      fVar1 = local_44[iVar6];
      fVar2 = local_44[iVar6 + 1];
      if (fVar1 < fVar2) {
        local_44[iVar6] = fVar2;
        local_44[iVar6 + 1] = fVar1;
        iVar4 = local_24[iVar6];
        local_24[iVar6] = local_24[iVar6 + 1];
        local_24[iVar6 + 1] = iVar4;
        iVar6 = -1;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar3 + -1);
  }
  iVar6 = 0;
  if (0 < iVar3) {
    do {
      if (local_24[iVar6] * 0x80 + 8 + DAT_007992a4 == param_1) {
        return iVar6;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar3);
  }
  return -1;
}

