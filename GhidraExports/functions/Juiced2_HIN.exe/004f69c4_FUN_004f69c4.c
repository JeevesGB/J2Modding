// FUN_004f69c4 at 004f69c4

void __fastcall FUN_004f69c4(undefined4 param_1,int *param_2,int param_3)

{
  int iVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  
  param_2[param_3 + 0x16] = param_2[param_3 + 0x16] + 1;
  if (param_2[param_3 + 0xe] + 1 < param_2[param_3 + 0x16]) {
    iVar3 = *(int *)(*(int *)(*(int *)(param_3 * 0x80 + 0x18 + DAT_007992a4) + 8) * 0x78 +
                     DAT_007992b8 + 0xc);
    fVar2 = *(float *)(iVar3 + 0x40 + *(int *)(param_2[4] + 8) * 4);
    fVar4 = fVar2 + 0.3;
    iVar1 = *(int *)(param_2[4] + 8) * 4 + 0x40;
    *(float *)(iVar1 + iVar3) = fVar4;
    fVar5 = DAT_00772dec;
    if ((DAT_00772dec <= fVar4) && (fVar5 = 3.0, fVar4 <= 3.0)) {
      fVar5 = fVar4;
    }
    *(float *)(iVar3 + iVar1) = fVar5;
    if ((int)fVar2 != (int)*(float *)(iVar3 + 0x40 + *(int *)(param_2[4] + 8) * 4)) {
      FUN_004f9ff8((int *)*DAT_007992b0,0xe,(int)(float)param_3,(int)(float)*param_2,0);
    }
  }
  return;
}

