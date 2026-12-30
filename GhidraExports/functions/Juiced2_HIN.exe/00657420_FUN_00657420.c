// FUN_00657420 at 00657420

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00657420(int param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  float10 fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  *(undefined4 *)(param_1 + 0xeb0) = *(undefined4 *)(param_1 + 0xee0);
  uVar5 = DAT_007a0f80;
  uVar6 = 0;
  *(undefined4 *)(param_1 + 0xeb4) = *(undefined4 *)(param_1 + 0xee4);
  *(undefined4 *)(param_1 + 0xeb8) = *(undefined4 *)(param_1 + 0xee8);
  *(undefined4 *)(param_1 + 0xec0) = *(undefined4 *)(param_1 + 0xef0);
  *(undefined4 *)(param_1 + 0xec4) = *(undefined4 *)(param_1 + 0xef4);
  *(undefined4 *)(param_1 + 0xec8) = *(undefined4 *)(param_1 + 0xef8);
  fVar10 = *(float *)(*(int *)(param_1 + 0xffc) + 0x108) *
           *(float *)(*(int *)(param_1 + 0xffc) + 0xdc) * _DAT_0076887c;
  *(float *)(param_1 + 0xeb0) =
       *(float *)(param_1 + 0xeb0) +
       *(float *)(param_1 + 0xdf0) * fVar10 + *(float *)(param_1 + 0xdf4) * 0.0 +
       *(float *)(param_1 + 0xdec) * 0.0 + *(float *)(param_1 + 0xdf8);
  *(float *)(param_1 + 0xeb4) =
       *(float *)(param_1 + 0xe00) * fVar10 + *(float *)(param_1 + 0xe04) * 0.0 +
       *(float *)(param_1 + 0xdfc) * 0.0 + *(float *)(param_1 + 0xe08) + *(float *)(param_1 + 0xeb4)
  ;
  *(float *)(param_1 + 0xeb8) =
       *(float *)(param_1 + 0xe10) * fVar10 + *(float *)(param_1 + 0xe14) * 0.0 +
       *(float *)(param_1 + 0xe0c) * 0.0 + *(float *)(param_1 + 0xe18) + *(float *)(param_1 + 0xeb8)
  ;
  if (uVar5 != 0) {
    do {
      iVar3 = (&DAT_0079ec58)[uVar6];
      if ((*(int *)(iVar3 + 0x80) == 0) &&
         ((iVar4 = *(int *)(*(int *)(iVar3 + 0x90) + 8), iVar4 == 0 || (iVar4 == 1)))) {
        FUN_00650980(iVar3);
        iVar3 = (&DAT_0079ec58)[uVar6];
        fVar8 = *(float *)(iVar3 + 0xb8) + *(float *)(iVar3 + 0x98) + *(float *)(iVar3 + 0xa8);
        fVar9 = *(float *)(iVar3 + 0xbc) + *(float *)(iVar3 + 0xac) + *(float *)(iVar3 + 0x9c);
        fVar11 = *(float *)(iVar3 + 0xc0) + *(float *)(iVar3 + 0xb0) + *(float *)(iVar3 + 0xa0);
        *(float *)(param_1 + 0xeb0) = *(float *)(param_1 + 0xeb0) + fVar8;
        *(float *)(param_1 + 0xeb4) = *(float *)(param_1 + 0xeb4) + fVar9;
        *(float *)(param_1 + 0xeb8) = *(float *)(param_1 + 0xeb8) + fVar11;
        fVar10 = *(float *)(iVar3 + 0x48);
        fVar1 = *(float *)(iVar3 + 0x4c);
        fVar2 = *(float *)(iVar3 + 0x44);
        *(float *)(param_1 + 0xec0) =
             *(float *)(param_1 + 0xec0) + (fVar10 * fVar11 - fVar1 * fVar9);
        *(float *)(param_1 + 0xec4) = *(float *)(param_1 + 0xec4) + (fVar1 * fVar8 - fVar2 * fVar11)
        ;
        *(float *)(param_1 + 0xec8) = *(float *)(param_1 + 0xec8) + (fVar2 * fVar9 - fVar10 * fVar8)
        ;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < DAT_007a0f80);
  }
  fVar10 = *(float *)(param_1 + 0xe88);
  fVar1 = *(float *)(param_1 + 0xe84);
  fVar2 = *(float *)(param_1 + 0xe80);
  fVar8 = *(float *)(*(int *)(param_1 + 0xffc) + 0x10c);
  fVar7 = FUN_0040d196(*(float *)(param_1 + 0xe80) * *(float *)(param_1 + 0xe80) +
                       *(float *)(param_1 + 0xe84) * *(float *)(param_1 + 0xe84) +
                       *(float *)(param_1 + 0xe88) * *(float *)(param_1 + 0xe88));
  fVar9 = (float)((float10)1 / (fVar7 + (float10)1.1920929e-07));
  fVar10 = -0.0 - *(float *)(param_1 + 0xf50) * fVar8 *
                  (fVar10 * fVar10 + fVar1 * fVar1 + fVar2 * fVar2);
  *(float *)(param_1 + 0xeb0) =
       *(float *)(param_1 + 0xeb0) + *(float *)(param_1 + 0xe80) * fVar9 * fVar10;
  *(float *)(param_1 + 0xeb4) =
       *(float *)(param_1 + 0xe84) * fVar9 * fVar10 + *(float *)(param_1 + 0xeb4);
  *(float *)(param_1 + 0xeb8) =
       *(float *)(param_1 + 0xe88) * fVar9 * fVar10 + *(float *)(param_1 + 0xeb8);
  return;
}

