// FUN_004fd6db at 004fd6db

void FUN_004fd6db(void)

{
  byte bVar1;
  int iVar2;
  int in_EAX;
  int iVar3;
  byte *pbVar4;
  int *piVar5;
  float *pfVar6;
  float fVar7;
  float fVar8;
  int local_c;
  int local_8;
  
  iVar3 = FUN_004fdad4();
  iVar2 = DAT_007992a4;
  local_8 = 0;
  fVar8 = *(float *)(*(int *)(*(int *)(iVar3 + 0x2c) + 0x270) + 0xa4) * 0.01;
  if (0 < *(int *)(DAT_007992a4 + 4)) {
    pfVar6 = (float *)(in_EAX + 0xb80);
    pbVar4 = (byte *)(in_EAX + 0x40);
    piVar5 = (int *)(DAT_007992a4 + 0x34);
    do {
      fVar7 = *(float *)(*(int *)(*piVar5 + 0x270) + 0xa4) * 0.01;
      local_c = 0x1e;
      do {
        bVar1 = *pbVar4;
        if ((bVar1 & 2) != 0) {
          *(float *)(pbVar4 + -4) =
               *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24) + *(float *)(pbVar4 + -4);
          if (((bVar1 & 1) != 0) &&
             (*(float *)(pbVar4 + -8) <= fVar7 && fVar7 != *(float *)(pbVar4 + -8))) {
            *pbVar4 = bVar1 & 0xfd;
            *pfVar6 = -0.0 - *(float *)(pbVar4 + -4);
          }
          if (((*pbVar4 & 1) == 0) &&
             (*(float *)(pbVar4 + -8) <= fVar8 && fVar8 != *(float *)(pbVar4 + -8))) {
            *pbVar4 = *pbVar4 & 0xfd;
            *pfVar6 = *(float *)(pbVar4 + -4);
          }
        }
        pbVar4 = pbVar4 + 0xc;
        local_c = local_c + -1;
      } while (local_c != 0);
      local_8 = local_8 + 1;
      piVar5 = piVar5 + 0x20;
      pfVar6 = pfVar6 + 1;
    } while (local_8 < *(int *)(iVar2 + 4));
  }
  return;
}

