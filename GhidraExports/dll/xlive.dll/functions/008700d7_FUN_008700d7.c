// FUN_008700d7 at 008700d7

void FUN_008700d7(float *param_1,float *param_2,float *param_3,float *param_4,uint param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  sbyte sVar10;
  byte bVar11;
  float *pfVar12;
  int iVar13;
  float *pfVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  float *pfVar18;
  float *pfVar19;
  float *pfVar20;
  float *local_2c;
  int local_28;
  float *local_24;
  float local_20;
  int local_1c;
  int local_18;
  undefined **local_14;
  float local_10;
  float local_c;
  float local_8;
  
  if (param_5 == 0x140) {
    bVar11 = 4;
    local_28 = 4;
    pfVar19 = (float *)&DAT_00a75f30;
  }
  else {
    local_28 = 5;
    bVar11 = 5;
    pfVar19 = (float *)&DAT_00a77a30;
  }
  local_2c = param_2;
  local_1c = 0;
  local_24 = local_2c;
  do {
    local_2c = local_24;
    local_24 = param_1;
    iVar15 = 1 << (bVar11 & 0x1f);
    pfVar7 = param_3;
    pfVar12 = local_24;
    for (iVar13 = 1 << ((byte)local_1c & 0x1f); 0 < iVar13; iVar13 = iVar13 + -1) {
      param_1 = (float *)*pfVar7;
      pfVar9 = pfVar12 + (param_5 >> ((byte)local_1c & 0x1f));
      param_3 = (float *)pfVar7[1];
      local_8 = pfVar7[2];
      param_2 = (float *)pfVar7[3];
      local_10 = pfVar7[4];
      local_c = pfVar7[5];
      if (iVar15 == 1) {
        *pfVar12 = (float)param_1 + (float)param_3;
        pfVar9[-1] = (float)param_1 - (float)param_3;
        fVar1 = pfVar7[6];
        fVar2 = pfVar7[7];
        pfVar12[1] = local_8 + (float)param_2;
        pfVar9[-2] = local_8 - (float)param_2;
        fVar3 = pfVar7[8];
        fVar4 = pfVar7[9];
        pfVar12[2] = local_10 + local_c;
        pfVar9[-3] = local_10 - local_c;
        fVar5 = pfVar7[10];
        fVar6 = pfVar7[0xb];
        pfVar12[3] = fVar1 + fVar2;
        pfVar9[-4] = fVar1 - fVar2;
        fVar1 = pfVar7[0xc];
        fVar2 = pfVar7[0xd];
        pfVar12[4] = fVar3 + fVar4;
        pfVar9[-5] = fVar3 - fVar4;
        fVar3 = pfVar7[0xe];
        fVar4 = pfVar7[0xf];
        pfVar12[5] = fVar5 + fVar6;
        pfVar9[-6] = fVar5 - fVar6;
        fVar5 = pfVar7[0x10];
        fVar6 = pfVar7[0x11];
        pfVar8 = pfVar7 + 0x14;
        pfVar12[6] = fVar1 + fVar2;
        pfVar9[-7] = fVar1 - fVar2;
        fVar1 = pfVar7[0x12];
        fVar2 = pfVar7[0x13];
        pfVar12[7] = fVar3 + fVar4;
        pfVar9[-8] = fVar3 - fVar4;
        pfVar12[8] = fVar5 + fVar6;
        pfVar9[-9] = fVar5 - fVar6;
        pfVar12[9] = fVar1 + fVar2;
        pfVar9[-10] = fVar1 - fVar2;
      }
      else {
        pfVar8 = pfVar7;
        if (0 < iVar15) {
          iVar16 = (iVar15 - 1U >> 1) + 1;
          pfVar14 = pfVar9;
          do {
            *pfVar12 = (float)param_1 + (float)param_3;
            pfVar14[-1] = (float)param_1 - (float)param_3;
            fVar1 = pfVar7[6];
            fVar2 = pfVar7[7];
            pfVar12[1] = local_8 + (float)param_2;
            pfVar14[-2] = local_8 - (float)param_2;
            fVar3 = pfVar7[8];
            fVar4 = pfVar7[9];
            pfVar12[2] = local_10 + local_c;
            pfVar14[-3] = local_10 - local_c;
            fVar5 = pfVar7[10];
            fVar6 = pfVar7[0xb];
            pfVar12[3] = fVar1 + fVar2;
            pfVar14[-4] = fVar1 - fVar2;
            fVar1 = pfVar7[0xc];
            fVar2 = pfVar7[0xd];
            pfVar12[4] = fVar3 + fVar4;
            pfVar14[-5] = fVar3 - fVar4;
            fVar3 = pfVar7[0xe];
            fVar4 = pfVar7[0xf];
            pfVar12[5] = fVar5 + fVar6;
            pfVar14[-6] = fVar5 - fVar6;
            fVar5 = pfVar7[0x10];
            fVar6 = pfVar7[0x11];
            pfVar12[6] = fVar1 + fVar2;
            pfVar14[-7] = fVar1 - fVar2;
            fVar1 = pfVar7[0x12];
            fVar2 = pfVar7[0x13];
            pfVar12[7] = fVar3 + fVar4;
            pfVar14[-8] = fVar3 - fVar4;
            fVar3 = pfVar7[0x16];
            fVar4 = pfVar7[0x17];
            pfVar12[8] = fVar5 + fVar6;
            pfVar14[-9] = fVar5 - fVar6;
            fVar5 = pfVar7[0x18];
            fVar6 = pfVar7[0x19];
            pfVar12[9] = fVar1 + fVar2;
            pfVar14[-10] = fVar1 - fVar2;
            fVar1 = pfVar7[0x14];
            fVar2 = pfVar7[0x15];
            pfVar12[10] = fVar1 + fVar2;
            pfVar14[-0xb] = fVar1 - fVar2;
            fVar1 = pfVar7[0x1a];
            fVar2 = pfVar7[0x1b];
            pfVar12[0xb] = fVar3 + fVar4;
            pfVar14[-0xc] = fVar3 - fVar4;
            fVar3 = pfVar7[0x1c];
            fVar4 = pfVar7[0x1d];
            pfVar8 = pfVar7 + 0x28;
            pfVar12[0xc] = fVar5 + fVar6;
            pfVar14[-0xd] = fVar5 - fVar6;
            fVar5 = pfVar7[0x1e];
            fVar6 = pfVar7[0x1f];
            pfVar12[0xd] = fVar1 + fVar2;
            pfVar14[-0xe] = fVar1 - fVar2;
            fVar1 = pfVar7[0x20];
            fVar2 = pfVar7[0x21];
            pfVar12[0xe] = fVar3 + fVar4;
            pfVar14[-0xf] = fVar3 - fVar4;
            fVar3 = pfVar7[0x22];
            fVar4 = pfVar7[0x23];
            pfVar12[0xf] = fVar5 + fVar6;
            pfVar14[-0x10] = fVar5 - fVar6;
            fVar5 = pfVar7[0x24];
            fVar6 = pfVar7[0x25];
            pfVar12[0x10] = fVar1 + fVar2;
            pfVar14[-0x11] = fVar1 - fVar2;
            fVar1 = pfVar7[0x26];
            fVar2 = pfVar7[0x27];
            pfVar12[0x11] = fVar3 + fVar4;
            pfVar14[-0x12] = fVar3 - fVar4;
            local_8 = pfVar7[0x2a];
            param_2 = (float *)pfVar7[0x2b];
            iVar16 = iVar16 + -1;
            pfVar12[0x12] = fVar5 + fVar6;
            pfVar14[-0x13] = fVar5 - fVar6;
            local_10 = pfVar7[0x2c];
            local_c = pfVar7[0x2d];
            pfVar12[0x13] = fVar1 + fVar2;
            pfVar14[-0x14] = fVar1 - fVar2;
            param_1 = (float *)*pfVar8;
            param_3 = (float *)pfVar7[0x29];
            pfVar7 = pfVar8;
            pfVar12 = pfVar12 + 0x14;
            pfVar14 = pfVar14 + -0x14;
          } while (iVar16 != 0);
        }
      }
      pfVar7 = pfVar8;
      pfVar12 = pfVar9;
    }
    bVar11 = bVar11 - 1;
    local_1c = local_1c + 1;
    param_3 = local_24;
    param_1 = local_2c;
  } while (local_1c <= local_28);
  sVar10 = (sbyte)local_28;
  iVar13 = 2 << sVar10;
  if (0 < iVar13) {
    iVar15 = (int)local_2c - (int)local_24;
    pfVar7 = local_24 + 2;
    pfVar12 = local_2c;
    do {
      *pfVar12 = pfVar19[1] * pfVar7[-1] + *pfVar19 * pfVar7[-2] + pfVar19[2] * *pfVar7 +
                 pfVar19[3] * pfVar7[1] + pfVar19[4] * pfVar7[2] + pfVar19[5] * pfVar7[3] +
                 pfVar19[6] * pfVar7[4] + pfVar19[7] * pfVar7[5] + pfVar19[8] * pfVar7[6] +
                 pfVar19[9] * pfVar7[7];
      *(float *)((int)pfVar7 + iVar15 + -4) =
           pfVar19[0x11] * pfVar7[-1] + pfVar19[0x10] * pfVar7[-2] + pfVar19[0x12] * *pfVar7 +
           pfVar19[0x13] * pfVar7[1] + pfVar19[0x14] * pfVar7[2] + pfVar19[0x15] * pfVar7[3] +
           pfVar19[0x16] * pfVar7[4] + pfVar19[0x17] * pfVar7[5] + pfVar19[0x18] * pfVar7[6] +
           pfVar19[0x19] * pfVar7[7];
      *(float *)((int)pfVar7 + iVar15) =
           pfVar19[0x21] * pfVar7[-1] + pfVar19[0x20] * pfVar7[-2] + pfVar19[0x22] * *pfVar7 +
           pfVar19[0x23] * pfVar7[1] + pfVar19[0x24] * pfVar7[2] + pfVar19[0x25] * pfVar7[3] +
           pfVar19[0x26] * pfVar7[4] + pfVar19[0x27] * pfVar7[5] + pfVar19[0x28] * pfVar7[6] +
           pfVar19[0x29] * pfVar7[7];
      *(float *)((int)pfVar7 + iVar15 + 4) =
           pfVar19[0x31] * pfVar7[-1] + pfVar19[0x30] * pfVar7[-2] + pfVar19[0x32] * *pfVar7 +
           pfVar19[0x33] * pfVar7[1] + pfVar19[0x34] * pfVar7[2] + pfVar19[0x35] * pfVar7[3] +
           pfVar19[0x36] * pfVar7[4] + pfVar19[0x37] * pfVar7[5] + pfVar19[0x38] * pfVar7[6] +
           pfVar19[0x39] * pfVar7[7];
      *(float *)((int)pfVar7 + iVar15 + 8) =
           pfVar19[0x41] * pfVar7[-1] + pfVar19[0x40] * pfVar7[-2] + pfVar19[0x42] * *pfVar7 +
           pfVar19[0x43] * pfVar7[1] + pfVar19[0x44] * pfVar7[2] + pfVar19[0x45] * pfVar7[3] +
           pfVar19[0x46] * pfVar7[4] + pfVar19[0x47] * pfVar7[5] + pfVar19[0x48] * pfVar7[6] +
           pfVar19[0x49] * pfVar7[7];
      *(float *)((int)pfVar7 + iVar15 + 0xc) =
           pfVar19[0x51] * pfVar7[-1] + pfVar19[0x50] * pfVar7[-2] + pfVar19[0x52] * *pfVar7 +
           pfVar19[0x53] * pfVar7[1] + pfVar19[0x54] * pfVar7[2] + pfVar19[0x55] * pfVar7[3] +
           pfVar19[0x56] * pfVar7[4] + pfVar19[0x57] * pfVar7[5] + pfVar19[0x58] * pfVar7[6] +
           pfVar19[0x59] * pfVar7[7];
      *(float *)((int)pfVar7 + iVar15 + 0x10) =
           pfVar19[0x61] * pfVar7[-1] + pfVar19[0x60] * pfVar7[-2] + pfVar19[0x62] * *pfVar7 +
           pfVar19[99] * pfVar7[1] + pfVar19[100] * pfVar7[2] + pfVar19[0x65] * pfVar7[3] +
           pfVar19[0x66] * pfVar7[4] + pfVar19[0x67] * pfVar7[5] + pfVar19[0x68] * pfVar7[6] +
           pfVar19[0x69] * pfVar7[7];
      *(float *)((int)pfVar7 + iVar15 + 0x14) =
           pfVar19[0x71] * pfVar7[-1] + pfVar19[0x70] * pfVar7[-2] + pfVar19[0x72] * *pfVar7 +
           pfVar19[0x73] * pfVar7[1] + pfVar19[0x74] * pfVar7[2] + pfVar19[0x75] * pfVar7[3] +
           pfVar19[0x76] * pfVar7[4] + pfVar19[0x77] * pfVar7[5] + pfVar19[0x78] * pfVar7[6] +
           pfVar19[0x79] * pfVar7[7];
      *(float *)((int)pfVar7 + iVar15 + 0x18) =
           pfVar19[0x81] * pfVar7[-1] + pfVar19[0x80] * pfVar7[-2] + pfVar19[0x82] * *pfVar7 +
           pfVar19[0x83] * pfVar7[1] + pfVar19[0x84] * pfVar7[2] + pfVar19[0x85] * pfVar7[3] +
           pfVar19[0x86] * pfVar7[4] + pfVar19[0x87] * pfVar7[5] + pfVar19[0x88] * pfVar7[6] +
           pfVar19[0x89] * pfVar7[7];
      iVar13 = iVar13 + -1;
      pfVar12 = pfVar12 + 10;
      *(float *)((int)pfVar7 + iVar15 + 0x1c) =
           pfVar19[0x91] * pfVar7[-1] + pfVar19[0x90] * pfVar7[-2] + pfVar19[0x92] * *pfVar7 +
           pfVar19[0x93] * pfVar7[1] + pfVar19[0x94] * pfVar7[2] + pfVar19[0x95] * pfVar7[3] +
           pfVar19[0x96] * pfVar7[4] + pfVar19[0x97] * pfVar7[5] + pfVar19[0x98] * pfVar7[6] +
           pfVar19[0x99] * pfVar7[7];
      pfVar7 = pfVar7 + 10;
    } while (0 < iVar13);
  }
  local_14 = &PTR_DAT_00a69000;
  do {
    bVar11 = (byte)local_28;
    uVar17 = param_5 >> (bVar11 & 0x1f);
    iVar13 = 1 << (sVar10 - bVar11 & 0x1f);
    local_18 = 1 << (bVar11 & 0x1f);
    pfVar19 = param_4;
    if (local_28 != 0) {
      pfVar19 = local_24;
    }
    local_14 = local_14 + 1;
    if (0 < local_18) {
      pfVar7 = (float *)*local_14;
      pfVar12 = local_2c;
      do {
        param_3 = (float *)*pfVar7;
        param_1 = (float *)pfVar7[1];
        param_2 = (float *)pfVar7[2];
        local_20 = pfVar7[3];
        if (0 < iVar13) {
          pfVar9 = pfVar7;
          pfVar8 = pfVar12;
          pfVar14 = pfVar12 + ((int)uVar17 >> 1);
          iVar15 = iVar13;
          pfVar18 = pfVar19;
          pfVar20 = pfVar19 + uVar17 + 8;
          do {
            *pfVar18 = (float)param_3 * *pfVar8 - (float)param_1 * *pfVar14;
            pfVar20[-9] = (float)param_3 * *pfVar14 + *pfVar8 * (float)param_1;
            fVar1 = pfVar9[4];
            fVar2 = pfVar9[5];
            pfVar18[1] = (float)param_2 * pfVar8[1] + local_20 * pfVar14[1];
            pfVar20[-10] = local_20 * pfVar8[1] - pfVar14[1] * (float)param_2;
            fVar3 = pfVar9[6];
            fVar4 = pfVar9[7];
            pfVar18[2] = fVar1 * pfVar8[2] - fVar2 * pfVar14[2];
            pfVar20[-0xb] = fVar2 * pfVar8[2] + pfVar14[2] * fVar1;
            fVar1 = pfVar9[8];
            fVar2 = pfVar9[9];
            pfVar18[3] = fVar4 * pfVar14[3] + fVar3 * pfVar8[3];
            pfVar20[-0xc] = fVar4 * pfVar8[3] - pfVar14[3] * fVar3;
            fVar3 = pfVar9[10];
            fVar4 = pfVar9[0xb];
            pfVar18[4] = fVar1 * pfVar8[4] - fVar2 * pfVar14[4];
            pfVar20[-0xd] = fVar2 * pfVar8[4] + pfVar14[4] * fVar1;
            fVar1 = pfVar9[0xc];
            fVar2 = pfVar9[0xd];
            pfVar18[5] = fVar4 * pfVar14[5] + fVar3 * pfVar8[5];
            pfVar20[-0xe] = fVar4 * pfVar8[5] - pfVar14[5] * fVar3;
            fVar3 = pfVar9[0xe];
            fVar4 = pfVar9[0xf];
            pfVar18[6] = fVar1 * pfVar8[6] - fVar2 * pfVar14[6];
            pfVar20[-0xf] = fVar2 * pfVar8[6] + pfVar14[6] * fVar1;
            fVar1 = pfVar9[0x10];
            fVar2 = pfVar9[0x11];
            pfVar18[7] = fVar4 * pfVar14[7] + fVar3 * pfVar8[7];
            pfVar20[-0x10] = fVar4 * pfVar8[7] - pfVar14[7] * fVar3;
            fVar3 = pfVar9[0x12];
            fVar4 = pfVar9[0x13];
            pfVar18[8] = fVar1 * pfVar8[8] - fVar2 * pfVar14[8];
            pfVar20[-0x11] = fVar2 * pfVar8[8] + pfVar14[8] * fVar1;
            iVar15 = iVar15 + -1;
            pfVar18[9] = fVar3 * pfVar8[9] + fVar4 * pfVar14[9];
            pfVar20[-0x12] = pfVar8[9] * fVar4 - fVar3 * pfVar14[9];
            param_3 = (float *)pfVar9[0x14];
            param_1 = (float *)pfVar9[0x15];
            param_2 = (float *)pfVar9[0x16];
            local_20 = pfVar9[0x17];
            pfVar9 = pfVar9 + 0x14;
            pfVar8 = pfVar8 + 10;
            pfVar14 = pfVar14 + 10;
            pfVar18 = pfVar18 + 10;
            pfVar20 = pfVar20 + -10;
          } while (iVar15 != 0);
        }
        local_18 = local_18 + -1;
        pfVar19 = pfVar19 + uVar17;
        pfVar12 = pfVar12 + uVar17;
      } while (0 < local_18);
    }
    pfVar19 = local_2c;
    local_28 = local_28 + -1;
    local_2c = local_24;
    local_24 = pfVar19;
  } while (-1 < local_28);
  return;
}

