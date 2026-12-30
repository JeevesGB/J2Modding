// FUN_006582e0 at 006582e0

void FUN_006582e0(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int unaff_ESI;
  float10 fVar7;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  
  uVar5 = 0;
  iVar6 = 0;
  local_2c = 0.0;
  local_30 = 0.0;
  local_34 = 0.0;
  if (DAT_007a0f80 != 0) {
    do {
      piVar4 = (int *)(&DAT_0079ec58)[uVar5];
      fVar3 = (float)piVar4[0x1f];
      fVar7 = (float10)(**(code **)(*piVar4 + 4))();
      local_38 = (float)((float10)fVar3 - fVar7);
      if (((float10)0 < (float10)fVar3 - fVar7) && (piVar4[0x23] == 0)) {
        if (DAT_0078f2a4 < local_38) {
          local_38 = DAT_0078f2a4;
        }
        fVar3 = (float)piVar4[0x13];
        fVar1 = (float)piVar4[0x12];
        fVar2 = (float)piVar4[0x11];
        fStack_24 = (*(float *)(unaff_ESI + 0xe20) +
                    *(float *)(unaff_ESI + 0xdc0) * fVar1 + *(float *)(unaff_ESI + 0xdc4) * fVar3 +
                    *(float *)(unaff_ESI + 0xdbc) * fVar2) - *(float *)(unaff_ESI + 0xe20);
        fStack_20 = (*(float *)(unaff_ESI + 0xe24) +
                    *(float *)(unaff_ESI + 0xdcc) * fVar2 + *(float *)(unaff_ESI + 0xdd0) * fVar1 +
                    *(float *)(unaff_ESI + 0xdd4) * fVar3) - *(float *)(unaff_ESI + 0xe24);
        fStack_1c = (*(float *)(unaff_ESI + 0xe28) +
                    *(float *)(unaff_ESI + 0xddc) * fVar2 + *(float *)(unaff_ESI + 0xde0) * fVar1 +
                    *(float *)(unaff_ESI + 0xde4) * fVar3) - *(float *)(unaff_ESI + 0xe28);
        fStack_c = *(float *)(*(int *)(unaff_ESI + 0xffc) + 0xdc) * local_38 * 0.1;
        fStack_14 = (float)piVar4[5] * fStack_c;
        fStack_10 = (float)piVar4[6] * fStack_c;
        fStack_c = (float)piVar4[7] * fStack_c;
        FUN_006562f0(&fStack_14,&fStack_24,unaff_ESI);
        if (piVar4[0x20] == 0) {
          local_38 = local_38 * 0.5;
        }
        else {
          local_38 = local_38 * 0.05;
        }
        local_2c = (float)piVar4[7] * local_38 + local_2c;
        local_30 = (float)piVar4[6] * local_38 + local_30;
        local_34 = (float)piVar4[5] * local_38 + local_34;
        iVar6 = iVar6 + 1;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < DAT_007a0f80);
    if (iVar6 != 0) {
      fVar3 = (float)iVar6;
      if (iVar6 < 0) {
        fVar3 = fVar3 + 4.2949673e+09;
      }
      fVar3 = 1.0 / fVar3;
      *(float *)(unaff_ESI + 0xe24) = *(float *)(unaff_ESI + 0xe24) + local_30 * fVar3;
      *(float *)(unaff_ESI + 0xe20) = *(float *)(unaff_ESI + 0xe20) + fVar3 * local_34;
      *(float *)(unaff_ESI + 0xe28) = *(float *)(unaff_ESI + 0xe28) + local_2c * fVar3;
    }
  }
  FUN_00657800();
  return;
}

