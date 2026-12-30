// FUN_00958f46 at 00958f46

void __fastcall FUN_00958f46(undefined4 *param_1)

{
  float *pfVar1;
  float *pfVar2;
  undefined4 *puVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  int local_24 [2];
  int local_1c;
  float local_18;
  float local_14 [4];
  
  FUN_00953124(*param_1,local_14,&local_18);
  FUN_009203bb(param_1[7],&local_1c,local_24);
  fVar4 = (float)(int)param_1[3];
  if ((int)param_1[3] < 0) {
    fVar4 = fVar4 + 4.2949673e+09;
  }
  fVar5 = (float)(int)param_1[4];
  if ((int)param_1[4] < 0) {
    fVar5 = fVar5 + 4.2949673e+09;
  }
  fVar6 = (float)(int)param_1[5];
  if ((int)param_1[5] < 0) {
    fVar6 = fVar6 + 4.2949673e+09;
  }
  fVar7 = local_14[0] - fVar6;
  fVar8 = local_18 - fVar5;
  fVar9 = (float)local_1c;
  if (local_1c < 0) {
    fVar9 = fVar9 + 4.2949673e+09;
  }
  fVar10 = fVar4 / fVar9;
  fVar11 = (float)local_24[0];
  if (local_24[0] < 0) {
    fVar11 = fVar11 + 4.2949673e+09;
  }
  fVar12 = fVar5 / fVar11;
  fVar6 = 1.0 - fVar6 / fVar9;
  fVar9 = (float)(int)param_1[6];
  if ((int)param_1[6] < 0) {
    fVar9 = fVar9 + 4.2949673e+09;
  }
  pfVar1 = (float *)(param_1 + 0x11);
  fVar9 = 1.0 - fVar9 / fVar11;
  param_1[9] = 0;
  param_1[10] = fVar5;
  param_1[0xb] = 0;
  param_1[0xc] = fVar12;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  *pfVar1 = fVar4;
  param_1[0x12] = fVar5;
  param_1[0x13] = fVar10;
  param_1[0x14] = fVar12;
  param_1[0x15] = fVar4;
  param_1[0x16] = 0;
  param_1[0x17] = fVar10;
  param_1[0x18] = 0;
  pfVar2 = (float *)(param_1 + 0x19);
  *pfVar2 = fVar7;
  param_1[0x1a] = fVar5;
  param_1[0x1b] = fVar6;
  param_1[0x1c] = fVar12;
  param_1[0x1d] = fVar7;
  param_1[0x1e] = 0;
  param_1[0x1f] = fVar6;
  param_1[0x20] = 0;
  param_1[0x21] = local_14[0];
  param_1[0x22] = fVar5;
  param_1[0x23] = 0x3f800000;
  param_1[0x24] = fVar12;
  param_1[0x25] = local_14[0];
  param_1[0x26] = 0;
  param_1[0x27] = 0x3f800000;
  param_1[0x28] = 0;
  param_1[0x29] = param_1[0x21];
  param_1[0x2a] = param_1[0x22];
  param_1[0x2b] = param_1[0x23];
  param_1[0x2c] = param_1[0x24];
  param_1[0x2d] = local_14[0];
  param_1[0x2e] = fVar8;
  param_1[0x2f] = 0x3f800000;
  param_1[0x30] = fVar9;
  param_1[0x31] = *pfVar2;
  param_1[0x32] = param_1[0x1a];
  param_1[0x33] = param_1[0x1b];
  param_1[0x34] = param_1[0x1c];
  param_1[0x35] = fVar7;
  param_1[0x36] = fVar8;
  param_1[0x37] = fVar6;
  param_1[0x38] = fVar9;
  param_1[0x39] = *pfVar2;
  param_1[0x3a] = param_1[0x1a];
  param_1[0x3b] = param_1[0x1b];
  param_1[0x3c] = param_1[0x1c];
  param_1[0x3d] = *pfVar2;
  param_1[0x3e] = param_1[0x1a];
  param_1[0x3f] = param_1[0x1b];
  param_1[0x40] = param_1[0x1c];
  param_1[0x41] = *pfVar1;
  param_1[0x42] = param_1[0x12];
  param_1[0x43] = param_1[0x13];
  param_1[0x44] = param_1[0x14];
  param_1[0x45] = *pfVar1;
  param_1[0x46] = param_1[0x12];
  param_1[0x47] = param_1[0x13];
  param_1[0x48] = param_1[0x14];
  param_1[0x49] = fVar4;
  param_1[0x4a] = fVar8;
  param_1[0x4d] = param_1[9];
  param_1[0x4b] = fVar10;
  param_1[0x4e] = param_1[10];
  param_1[0x4c] = fVar9;
  puVar3 = param_1 + 0x51;
  *puVar3 = 0;
  param_1[0x4f] = param_1[0xb];
  param_1[0x52] = fVar8;
  param_1[0x50] = param_1[0xc];
  param_1[0x53] = 0;
  param_1[0x54] = fVar9;
  param_1[0x55] = *puVar3;
  param_1[0x56] = param_1[0x52];
  param_1[0x57] = param_1[0x53];
  param_1[0x58] = param_1[0x54];
  param_1[0x59] = *puVar3;
  param_1[0x5a] = param_1[0x52];
  param_1[0x5b] = param_1[0x53];
  param_1[0x5c] = param_1[0x54];
  param_1[0x61] = param_1[0x49];
  param_1[0x62] = param_1[0x4a];
  param_1[99] = param_1[0x4b];
  param_1[0x5d] = 0;
  param_1[0x5e] = local_18;
  param_1[100] = param_1[0x4c];
  param_1[0x5f] = 0;
  param_1[0x60] = 0x3f800000;
  param_1[0x65] = fVar4;
  param_1[0x69] = param_1[0x35];
  param_1[0x6a] = param_1[0x36];
  param_1[0x66] = local_18;
  param_1[0x6b] = param_1[0x37];
  param_1[0x67] = fVar10;
  param_1[0x68] = 0x3f800000;
  param_1[0x6c] = param_1[0x38];
  param_1[0x6d] = fVar7;
  param_1[0x71] = param_1[0x2d];
  param_1[0x6e] = local_18;
  param_1[0x6f] = fVar6;
  param_1[0x72] = param_1[0x2e];
  param_1[0x70] = 0x3f800000;
  param_1[0x73] = param_1[0x2f];
  param_1[0x75] = local_14[0];
  param_1[0x74] = param_1[0x30];
  param_1[0x76] = local_18;
  param_1[1] = param_1[1] & 0xfffffffd;
  param_1[0x77] = 0x3f800000;
  param_1[0x78] = 0x3f800000;
  return;
}

