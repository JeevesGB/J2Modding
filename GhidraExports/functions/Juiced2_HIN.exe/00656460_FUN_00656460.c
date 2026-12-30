// FUN_00656460 at 00656460

void FUN_00656460(void)

{
  float *pfVar1;
  float fVar2;
  int *piVar3;
  int iVar4;
  undefined4 *in_EAX;
  float *pfVar5;
  uint uVar6;
  uint uVar7;
  int unaff_EDI;
  bool bVar8;
  float10 fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float local_a0;
  float fStack_9c;
  float local_98;
  float fStack_94;
  float local_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  float fStack_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  float local_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  *(undefined4 *)(unaff_EDI + 0xe20) = in_EAX[0xc];
  *(undefined4 *)(unaff_EDI + 0xe24) = in_EAX[0xd];
  pfVar1 = (float *)(unaff_EDI + 0xdbc);
  *(undefined4 *)(unaff_EDI + 0xe28) = in_EAX[0xe];
  *(undefined4 *)(unaff_EDI + 0xe30) = *in_EAX;
  *(undefined4 *)(unaff_EDI + 0xe34) = in_EAX[1];
  *(undefined4 *)(unaff_EDI + 0xe38) = in_EAX[2];
  *(undefined4 *)(unaff_EDI + 0xe3c) = in_EAX[3];
  *(undefined4 *)(unaff_EDI + 0xe40) = in_EAX[0x10];
  *(undefined4 *)(unaff_EDI + 0xe44) = in_EAX[0x11];
  *(undefined4 *)(unaff_EDI + 0xe48) = in_EAX[0x12];
  *(undefined4 *)(unaff_EDI + 0xe50) = in_EAX[0x14];
  *(undefined4 *)(unaff_EDI + 0xe54) = in_EAX[0x15];
  *(undefined4 *)(unaff_EDI + 0xe58) = in_EAX[0x16];
  fVar13 = *(float *)(unaff_EDI + 0xe34);
  fVar11 = *(float *)(unaff_EDI + 0xe30);
  fVar12 = *(float *)(unaff_EDI + 0xe38);
  fVar2 = *(float *)(unaff_EDI + 0xe3c);
  fVar10 = 1.0 / (SQRT(fVar11 * fVar11 + fVar13 * fVar13 + fVar12 * fVar12 + fVar2 * fVar2) +
                 1.1920929e-07);
  *(float *)(unaff_EDI + 0xe3c) = fVar2 * fVar10;
  *(float *)(unaff_EDI + 0xe38) = fVar12 * fVar10;
  *(float *)(unaff_EDI + 0xe30) = fVar11 * fVar10;
  *(float *)(unaff_EDI + 0xe34) = fVar13 * fVar10;
  *in_EAX = *(undefined4 *)(unaff_EDI + 0xe30);
  in_EAX[1] = *(undefined4 *)(unaff_EDI + 0xe34);
  in_EAX[2] = *(undefined4 *)(unaff_EDI + 0xe38);
  in_EAX[3] = *(undefined4 *)(unaff_EDI + 0xe3c);
  *pfVar1 = 1.0 - (*(float *)(unaff_EDI + 0xe38) * *(float *)(unaff_EDI + 0xe38) +
                  *(float *)(unaff_EDI + 0xe3c) * *(float *)(unaff_EDI + 0xe3c)) * 2.0;
  *(float *)(unaff_EDI + 0xdc0) =
       (*(float *)(unaff_EDI + 0xe34) * *(float *)(unaff_EDI + 0xe38) -
       *(float *)(unaff_EDI + 0xe30) * *(float *)(unaff_EDI + 0xe3c)) * 2.0;
  *(float *)(unaff_EDI + 0xdc4) =
       (*(float *)(unaff_EDI + 0xe34) * *(float *)(unaff_EDI + 0xe3c) +
       *(float *)(unaff_EDI + 0xe30) * *(float *)(unaff_EDI + 0xe38)) * 2.0;
  *(float *)(unaff_EDI + 0xdcc) =
       (*(float *)(unaff_EDI + 0xe34) * *(float *)(unaff_EDI + 0xe38) +
       *(float *)(unaff_EDI + 0xe30) * *(float *)(unaff_EDI + 0xe3c)) * 2.0;
  *(float *)(unaff_EDI + 0xdd0) =
       1.0 - (*(float *)(unaff_EDI + 0xe34) * *(float *)(unaff_EDI + 0xe34) +
             *(float *)(unaff_EDI + 0xe3c) * *(float *)(unaff_EDI + 0xe3c)) * 2.0;
  *(float *)(unaff_EDI + 0xdd4) =
       (*(float *)(unaff_EDI + 0xe3c) * *(float *)(unaff_EDI + 0xe38) -
       *(float *)(unaff_EDI + 0xe34) * *(float *)(unaff_EDI + 0xe30)) * 2.0;
  *(float *)(unaff_EDI + 0xddc) =
       (*(float *)(unaff_EDI + 0xe34) * *(float *)(unaff_EDI + 0xe3c) -
       *(float *)(unaff_EDI + 0xe30) * *(float *)(unaff_EDI + 0xe38)) * 2.0;
  *(float *)(unaff_EDI + 0xde0) =
       (*(float *)(unaff_EDI + 0xe3c) * *(float *)(unaff_EDI + 0xe38) +
       *(float *)(unaff_EDI + 0xe34) * *(float *)(unaff_EDI + 0xe30)) * 2.0;
  *(undefined4 *)(unaff_EDI + 0xdc8) = 0;
  *(undefined4 *)(unaff_EDI + 0xdd8) = 0;
  *(undefined4 *)(unaff_EDI + 0xde8) = 0;
  local_78 = 1.0 - (*(float *)(unaff_EDI + 0xe34) * *(float *)(unaff_EDI + 0xe34) +
                   *(float *)(unaff_EDI + 0xe38) * *(float *)(unaff_EDI + 0xe38)) * 2.0;
  *(float *)(unaff_EDI + 0xde4) = local_78;
  local_a0 = *pfVar1;
  fStack_9c = *(float *)(unaff_EDI + 0xdcc);
  local_98 = *(float *)(unaff_EDI + 0xddc);
  local_90 = *(float *)(unaff_EDI + 0xdc0);
  uStack_8c = *(undefined4 *)(unaff_EDI + 0xdd0);
  local_88 = *(undefined4 *)(unaff_EDI + 0xde0);
  local_80 = *(undefined4 *)(unaff_EDI + 0xdc4);
  uStack_7c = *(undefined4 *)(unaff_EDI + 0xdd4);
  fStack_74 = 0.0;
  fStack_84 = 0.0;
  fStack_94 = 0.0;
  pfVar5 = (float *)FUN_0040d4db((void *)(unaff_EDI + 0xd5c),pfVar1);
  FUN_0040d4db(&local_a0,pfVar5);
  bVar8 = DAT_007a0f84 != 0;
  *(undefined8 *)(unaff_EDI + 0xd8c) = local_60;
  *(undefined8 *)(unaff_EDI + 0xd94) = local_58;
  *(undefined8 *)(unaff_EDI + 0xd9c) = local_50;
  *(undefined8 *)(unaff_EDI + 0xda4) = local_48;
  *(undefined8 *)(unaff_EDI + 0xdac) = local_40;
  *(undefined8 *)(unaff_EDI + 0xdb4) = local_38;
  fVar13 = *(float *)(unaff_EDI + 0xe1c);
  fVar11 = *(float *)(unaff_EDI + 0xe44) * fVar13;
  fVar12 = *(float *)(unaff_EDI + 0xe48) * fVar13;
  *(float *)(unaff_EDI + 0xe60) = *(float *)(unaff_EDI + 0xe40) * fVar13;
  *(float *)(unaff_EDI + 0xe64) = fVar11;
  *(float *)(unaff_EDI + 0xe68) = fVar12;
  if (bVar8) {
    FUN_0040d196(fVar11 * fVar11 + fVar12 * fVar12 +
                 *(float *)(unaff_EDI + 0xe60) * *(float *)(unaff_EDI + 0xe60));
  }
  fVar13 = *(float *)(unaff_EDI + 0xe58);
  fVar11 = *(float *)(unaff_EDI + 0xe54);
  fVar12 = *(float *)(unaff_EDI + 0xe50);
  *(float *)(unaff_EDI + 0xe74) =
       *(float *)(unaff_EDI + 0xd9c) * fVar12 + *(float *)(unaff_EDI + 0xda0) * fVar11 +
       *(float *)(unaff_EDI + 0xda4) * fVar13 + *(float *)(unaff_EDI + 0xda8);
  *(float *)(unaff_EDI + 0xe78) =
       *(float *)(unaff_EDI + 0xdac) * fVar12 + *(float *)(unaff_EDI + 0xdb0) * fVar11 +
       *(float *)(unaff_EDI + 0xdb4) * fVar13 + *(float *)(unaff_EDI + 0xdb8);
  *(float *)(unaff_EDI + 0xe70) =
       *(float *)(unaff_EDI + 0xd90) * fVar11 + *(float *)(unaff_EDI + 0xd94) * fVar13 +
       fVar12 * *(float *)(unaff_EDI + 0xd8c) + *(float *)(unaff_EDI + 0xd98);
  fVar13 = *(float *)(unaff_EDI + 0xed8);
  fVar11 = *(float *)(unaff_EDI + 0xed4);
  fVar12 = *(float *)(unaff_EDI + 0xed0);
  *(float *)(unaff_EDI + 0xf20) =
       *(float *)(unaff_EDI + 0xd90) * fVar11 + *(float *)(unaff_EDI + 0xd94) * fVar13 +
       fVar12 * *(float *)(unaff_EDI + 0xd8c) + *(float *)(unaff_EDI + 0xd98);
  *(float *)(unaff_EDI + 0xf24) =
       *(float *)(unaff_EDI + 0xd9c) * fVar12 + *(float *)(unaff_EDI + 0xda0) * fVar11 +
       *(float *)(unaff_EDI + 0xda4) * fVar13 + *(float *)(unaff_EDI + 0xda8);
  *(float *)(unaff_EDI + 0xf28) =
       *(float *)(unaff_EDI + 0xdac) * fVar12 + *(float *)(unaff_EDI + 0xdb0) * fVar11 +
       *(float *)(unaff_EDI + 0xdb4) * fVar13 + *(float *)(unaff_EDI + 0xdb8);
  local_80 = *(undefined4 *)(unaff_EDI + 0xdc4);
  local_a0 = *pfVar1;
  local_90 = *(float *)(unaff_EDI + 0xdc0);
  fStack_9c = *(float *)(unaff_EDI + 0xdcc);
  local_98 = *(float *)(unaff_EDI + 0xddc);
  uStack_8c = *(undefined4 *)(unaff_EDI + 0xdd0);
  uStack_7c = *(undefined4 *)(unaff_EDI + 0xdd4);
  local_88 = *(undefined4 *)(unaff_EDI + 0xde0);
  fVar13 = *(float *)(unaff_EDI + 0xdd8);
  fVar11 = *(float *)(unaff_EDI + 0xdc8);
  local_78 = *(float *)(unaff_EDI + 0xde4);
  fVar12 = *(float *)(unaff_EDI + 0xde8);
  fStack_94 = -0.0 - (fVar12 * local_98 + fVar13 * fStack_9c + fVar11 * local_a0);
  fStack_84 = -0.0 - (fVar12 * *(float *)(unaff_EDI + 0xde0) +
                      fVar13 * *(float *)(unaff_EDI + 0xdd0) + fVar11 * local_90);
  fStack_74 = -0.0 - (fVar12 * *(float *)(unaff_EDI + 0xde4) +
                      fVar13 * *(float *)(unaff_EDI + 0xdd4) +
                     fVar11 * *(float *)(unaff_EDI + 0xdc4));
  *(ulonglong *)(unaff_EDI + 0xdec) = CONCAT44(fStack_9c,local_a0);
  *(ulonglong *)(unaff_EDI + 0xdf4) = CONCAT44(fStack_94,local_98);
  *(ulonglong *)(unaff_EDI + 0xdfc) = CONCAT44(uStack_8c,local_90);
  *(ulonglong *)(unaff_EDI + 0xe04) = CONCAT44(fStack_84,local_88);
  *(ulonglong *)(unaff_EDI + 0xe0c) = CONCAT44(uStack_7c,local_80);
  *(ulonglong *)(unaff_EDI + 0xe14) = CONCAT44(fStack_74,local_78);
  fVar13 = *(float *)(unaff_EDI + 0xf24);
  fVar11 = *(float *)(unaff_EDI + 0xf28);
  fVar12 = *(float *)(unaff_EDI + 0xf20);
  *(float *)(unaff_EDI + 0xf34) =
       *(float *)(unaff_EDI + 0xdfc) * fVar12 + *(float *)(unaff_EDI + 0xe00) * fVar13 +
       *(float *)(unaff_EDI + 0xe04) * fVar11 + *(float *)(unaff_EDI + 0xe08);
  *(float *)(unaff_EDI + 0xf38) =
       *(float *)(unaff_EDI + 0xe0c) * fVar12 + *(float *)(unaff_EDI + 0xe10) * fVar13 +
       *(float *)(unaff_EDI + 0xe14) * fVar11 + *(float *)(unaff_EDI + 0xe18);
  *(float *)(unaff_EDI + 0xf30) =
       *(float *)(unaff_EDI + 0xdf0) * fVar13 + *(float *)(unaff_EDI + 0xdf4) * fVar11 +
       fVar12 * *(float *)(unaff_EDI + 0xdec) + *(float *)(unaff_EDI + 0xdf8);
  fVar13 = *(float *)(unaff_EDI + 0xe68);
  fVar11 = *(float *)(unaff_EDI + 0xe64);
  fVar12 = *(float *)(unaff_EDI + 0xe60);
  *(float *)(unaff_EDI + 0xe84) =
       *(float *)(unaff_EDI + 0xdfc) * fVar12 + *(float *)(unaff_EDI + 0xe00) * fVar11 +
       *(float *)(unaff_EDI + 0xe04) * fVar13 + *(float *)(unaff_EDI + 0xe08);
  *(float *)(unaff_EDI + 0xe88) =
       *(float *)(unaff_EDI + 0xe0c) * fVar12 + *(float *)(unaff_EDI + 0xe10) * fVar11 +
       *(float *)(unaff_EDI + 0xe14) * fVar13 + *(float *)(unaff_EDI + 0xe18);
  *(float *)(unaff_EDI + 0xe80) =
       *(float *)(unaff_EDI + 0xdf0) * fVar11 + *(float *)(unaff_EDI + 0xdf4) * fVar13 +
       fVar12 * *(float *)(unaff_EDI + 0xdec) + *(float *)(unaff_EDI + 0xdf8);
  fVar13 = *(float *)(unaff_EDI + 0xe78);
  fVar11 = *(float *)(unaff_EDI + 0xe74);
  fVar12 = *(float *)(unaff_EDI + 0xe70);
  *(float *)(unaff_EDI + 0xe94) =
       *(float *)(unaff_EDI + 0xdfc) * fVar12 + *(float *)(unaff_EDI + 0xe00) * fVar11 +
       *(float *)(unaff_EDI + 0xe04) * fVar13 + *(float *)(unaff_EDI + 0xe08);
  *(float *)(unaff_EDI + 0xe98) =
       *(float *)(unaff_EDI + 0xe0c) * fVar12 + *(float *)(unaff_EDI + 0xe10) * fVar11 +
       *(float *)(unaff_EDI + 0xe14) * fVar13 + *(float *)(unaff_EDI + 0xe18);
  *(float *)(unaff_EDI + 0xe90) =
       *(float *)(unaff_EDI + 0xdf0) * fVar11 + *(float *)(unaff_EDI + 0xdf4) * fVar13 +
       *(float *)(unaff_EDI + 0xdec) * fVar12 + *(float *)(unaff_EDI + 0xdf8);
  fVar13 = *(float *)(unaff_EDI + 0xe1c);
  fVar11 = *(float *)(unaff_EDI + 0xeb0) * fVar13;
  fVar12 = *(float *)(unaff_EDI + 0xeb4) * fVar13;
  fVar13 = *(float *)(unaff_EDI + 0xeb8) * fVar13;
  *(float *)(unaff_EDI + 0xf10) = fVar11;
  *(float *)(unaff_EDI + 0xf14) = fVar12;
  *(float *)(unaff_EDI + 0xf18) = fVar13;
  uVar6 = DAT_007a0f80;
  uVar7 = 0;
  bVar8 = DAT_007a0f80 != 0;
  *(float *)(unaff_EDI + 0xf00) =
       *(float *)(unaff_EDI + 0xdc0) * fVar12 + *(float *)(unaff_EDI + 0xdc4) * fVar13 +
       *pfVar1 * fVar11 + *(float *)(unaff_EDI + 0xdc8);
  *(float *)(unaff_EDI + 0xf04) =
       *(float *)(unaff_EDI + 0xdcc) * fVar11 + *(float *)(unaff_EDI + 0xdd0) * fVar12 +
       *(float *)(unaff_EDI + 0xdd4) * fVar13 + *(float *)(unaff_EDI + 0xdd8);
  *(float *)(unaff_EDI + 0xf08) =
       *(float *)(unaff_EDI + 0xddc) * fVar11 + *(float *)(unaff_EDI + 0xde0) * fVar12 +
       *(float *)(unaff_EDI + 0xde4) * fVar13 + *(float *)(unaff_EDI + 0xde8);
  if (bVar8) {
    do {
      piVar3 = (int *)(&DAT_0079ec58)[uVar7];
      if ((piVar3[0x20] != 0) && ((*(int *)(piVar3[0x20] + 0xfb8) != 0 || (piVar3[0x23] == 0)))) {
        fVar13 = (float)piVar3[0x1f];
        fVar9 = (float10)(**(code **)(*piVar3 + 4))();
        if (fVar9 < (float10)fVar13) {
          FUN_0064b6b0();
          iVar4 = (&DAT_0079ec58)[uVar7];
          fVar13 = *(float *)(iVar4 + 0x78);
          if (fVar13 < 0.0) {
            fStack_70 = *(float *)(unaff_EDI + 0xe80) - *(float *)(iVar4 + 0x24) * fVar13;
            fStack_6c = *(float *)(unaff_EDI + 0xe84) - *(float *)(iVar4 + 0x28) * fVar13;
            fStack_68 = *(float *)(unaff_EDI + 0xe88) - *(float *)(iVar4 + 0x2c) * fVar13;
            FUN_0065f7d0();
          }
        }
      }
      uVar7 = uVar7 + 1;
      uVar6 = DAT_007a0f80;
    } while (uVar7 < DAT_007a0f80);
  }
  uVar7 = 0;
  if (uVar6 != 0) {
    do {
      piVar3 = (int *)(&DAT_0079ec58)[uVar7];
      if (piVar3[0x20] == 0) {
        fVar13 = (float)piVar3[0x1f];
        fVar9 = (float10)(**(code **)(*piVar3 + 4))();
        if (fVar9 < (float10)fVar13) {
          FUN_0064b6b0();
          iVar4 = (&DAT_0079ec58)[uVar7];
          fVar13 = *(float *)(iVar4 + 0x78);
          if (fVar13 < 0.0) {
            fStack_70 = *(float *)(unaff_EDI + 0xe80) - *(float *)(iVar4 + 0x24) * fVar13;
            fStack_6c = *(float *)(unaff_EDI + 0xe84) - *(float *)(iVar4 + 0x28) * fVar13;
            fStack_68 = *(float *)(unaff_EDI + 0xe88) - *(float *)(iVar4 + 0x2c) * fVar13;
            FUN_0065f7d0();
          }
        }
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < DAT_007a0f80);
  }
  if (*(int *)(unaff_EDI + 0xfb8) != 0) {
    *(undefined4 *)(unaff_EDI + 0xe20) = *(undefined4 *)(unaff_EDI + 0xf98);
    *(undefined4 *)(unaff_EDI + 0xe24) = *(undefined4 *)(unaff_EDI + 0xf9c);
    *(undefined4 *)(unaff_EDI + 0xe28) = *(undefined4 *)(unaff_EDI + 4000);
    FUN_0065eea0();
  }
  return;
}

