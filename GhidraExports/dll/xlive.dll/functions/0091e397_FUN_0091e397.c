// FUN_0091e397 at 0091e397

void __fastcall FUN_0091e397(int *param_1)

{
  float *pfVar1;
  float fVar2;
  undefined1 local_20 [8];
  int local_18;
  int local_14;
  
  pfVar1 = (float *)(param_1 + 0x42);
  param_1[0x50] = 0;
  param_1[0x4f] = 0;
  param_1[0x4e] = 0;
  param_1[0x4d] = 0;
  param_1[0x4b] = 0;
  param_1[0x4a] = 0;
  param_1[0x49] = 0;
  param_1[0x48] = 0;
  param_1[0x46] = 0;
  param_1[0x45] = 0;
  param_1[0x44] = 0;
  param_1[0x43] = 0;
  param_1[0x51] = 0x3f800000;
  param_1[0x4c] = 0x3f800000;
  param_1[0x47] = 0x3f800000;
  *pfVar1 = 1.0;
  (**(code **)(*param_1 + 0xbc))(local_20);
  fVar2 = (float)local_18;
  if (local_18 < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  *pfVar1 = 2.0 / fVar2;
  fVar2 = (float)local_14;
  if (local_14 < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  param_1[0x47] = (int)(-2.0 / fVar2);
  param_1[0x4c] = 0x3f800000;
  param_1[0x4e] = -0x40800000;
  param_1[0x4f] = 0x3f800000;
  D3DXMatrixTranspose(pfVar1,pfVar1);
  return;
}

