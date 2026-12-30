// FUN_00958aae at 00958aae

void __fastcall FUN_00958aae(undefined4 *param_1)

{
  undefined4 *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  int local_24 [2];
  int local_1c;
  float local_18;
  float local_14 [4];
  
  FUN_00953124(*param_1,local_14,&local_18);
  FUN_009203bb(param_1[7],&local_1c,local_24);
  fVar2 = (float)(int)param_1[3];
  if ((int)param_1[3] < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  fVar3 = (float)(int)param_1[4];
  if ((int)param_1[4] < 0) {
    fVar3 = fVar3 + 4.2949673e+09;
  }
  fVar4 = (float)(int)param_1[5];
  if ((int)param_1[5] < 0) {
    fVar4 = fVar4 + 4.2949673e+09;
  }
  fVar5 = local_14[0] - fVar4;
  fVar6 = local_18 - fVar3;
  fVar7 = (float)local_1c;
  if (local_1c < 0) {
    fVar7 = fVar7 + 4.2949673e+09;
  }
  fVar8 = fVar2 / fVar7;
  fVar9 = (float)local_24[0];
  if (local_24[0] < 0) {
    fVar9 = fVar9 + 4.2949673e+09;
  }
  fVar10 = fVar3 / fVar9;
  fVar4 = 1.0 - fVar4 / fVar7;
  fVar7 = (float)(int)param_1[6];
  if ((int)param_1[6] < 0) {
    fVar7 = fVar7 + 4.2949673e+09;
  }
  fVar7 = 1.0 - fVar7 / fVar9;
  param_1[9] = 0;
  param_1[10] = fVar3;
  param_1[0xb] = 0;
  param_1[0xc] = fVar10;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = fVar2;
  param_1[0x12] = fVar3;
  param_1[0x13] = fVar8;
  param_1[0x14] = fVar10;
  param_1[0x15] = fVar2;
  param_1[0x16] = 0;
  param_1[0x17] = fVar8;
  param_1[0x18] = 0;
  param_1[0x19] = fVar5;
  param_1[0x1a] = fVar3;
  param_1[0x1b] = fVar4;
  param_1[0x1c] = fVar10;
  param_1[0x1d] = fVar5;
  param_1[0x1e] = 0;
  param_1[0x1f] = fVar4;
  param_1[0x20] = 0;
  param_1[0x21] = local_14[0];
  param_1[0x22] = fVar3;
  param_1[0x23] = 0x3f800000;
  param_1[0x24] = fVar10;
  param_1[0x25] = local_14[0];
  param_1[0x26] = 0;
  param_1[0x27] = 0x3f800000;
  param_1[0x28] = 0;
  param_1[0x29] = param_1[0x21];
  param_1[0x2a] = param_1[0x22];
  param_1[0x2b] = param_1[0x23];
  param_1[0x2c] = param_1[0x24];
  param_1[0x2d] = local_14[0];
  param_1[0x2e] = fVar6;
  param_1[0x2f] = 0x3f800000;
  param_1[0x30] = fVar7;
  param_1[0x31] = param_1[0x19];
  param_1[0x32] = param_1[0x1a];
  param_1[0x33] = param_1[0x1b];
  param_1[0x34] = param_1[0x1c];
  param_1[0x35] = fVar5;
  param_1[0x36] = fVar6;
  param_1[0x37] = fVar4;
  param_1[0x38] = fVar7;
  param_1[0x39] = param_1[0x11];
  param_1[0x3a] = param_1[0x12];
  param_1[0x3b] = param_1[0x13];
  param_1[0x3c] = param_1[0x14];
  param_1[0x3d] = fVar2;
  param_1[0x3e] = fVar6;
  param_1[0x3f] = fVar8;
  param_1[0x40] = fVar7;
  param_1[0x41] = param_1[9];
  param_1[0x42] = param_1[10];
  param_1[0x43] = param_1[0xb];
  param_1[0x44] = param_1[0xc];
  puVar1 = param_1 + 0x45;
  *puVar1 = 0;
  param_1[0x46] = fVar6;
  param_1[0x47] = 0;
  param_1[0x48] = fVar7;
  param_1[0x49] = *puVar1;
  param_1[0x4a] = param_1[0x46];
  param_1[0x4b] = param_1[0x47];
  param_1[0x4c] = param_1[0x48];
  param_1[0x4d] = *puVar1;
  param_1[0x4e] = param_1[0x46];
  param_1[0x4f] = param_1[0x47];
  param_1[0x51] = 0;
  param_1[0x50] = param_1[0x48];
  param_1[0x52] = local_18;
  param_1[0x55] = param_1[0x3d];
  param_1[0x56] = param_1[0x3e];
  param_1[0x57] = param_1[0x3f];
  param_1[0x58] = param_1[0x40];
  param_1[0x53] = 0;
  param_1[0x54] = 0x3f800000;
  param_1[0x59] = fVar2;
  param_1[0x5a] = local_18;
  param_1[0x5d] = param_1[0x35];
  param_1[0x5e] = param_1[0x36];
  param_1[0x5b] = fVar8;
  param_1[0x5f] = param_1[0x37];
  param_1[0x5c] = 0x3f800000;
  param_1[1] = param_1[1] & 0xfffffffd;
  param_1[0x60] = param_1[0x38];
  param_1[0x61] = fVar5;
  param_1[0x62] = local_18;
  param_1[0x65] = param_1[0x2d];
  param_1[99] = fVar4;
  param_1[0x66] = param_1[0x2e];
  param_1[100] = 0x3f800000;
  param_1[0x69] = local_14[0];
  param_1[0x67] = param_1[0x2f];
  param_1[0x6a] = local_18;
  param_1[0x68] = param_1[0x30];
  param_1[0x6b] = 0x3f800000;
  param_1[0x6c] = 0x3f800000;
  return;
}

