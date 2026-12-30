// FUN_00421466 at 00421466

void FUN_00421466(void)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  float *pfVar6;
  int *unaff_ESI;
  float fVar7;
  float *pfVar8;
  int local_154;
  uint local_150;
  uint uStack_14c;
  float local_148;
  byte bStack_144;
  int local_e8 [8];
  undefined1 auStack_c8 [16];
  int iStack_b8;
  int iStack_b4;
  int iStack_b0;
  float afStack_68 [25];
  
  if ((float)unaff_ESI[0x26] <= (float)unaff_ESI[0x25] &&
      (float)unaff_ESI[0x25] != (float)unaff_ESI[0x26]) {
    for (uVar1 = (uint)(unaff_ESI[0x32] == 0); uVar1 < 2; uVar1 = uVar1 + 1) {
      if (unaff_ESI[0x32] != 0) {
        unaff_ESI[0x32] = 0;
      }
      piVar3 = local_e8;
      for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
        *piVar3 = 0;
        piVar3 = piVar3 + 1;
      }
      while( true ) {
        local_148 = -1.0;
        (**(code **)(*unaff_ESI + 0x1c))(&local_148,0);
        if (local_148 < 0.0) goto LAB_004215d9;
        uVar5 = (uint)bStack_144;
        if (local_e8[uVar5] != 0) break;
        local_e8[uVar5] = 1;
        piVar2 = unaff_ESI + (uVar5 + 3) * 0x17;
        piVar3 = unaff_ESI + uVar5 * 4 + 0x1af;
        *piVar3 = *piVar2;
        piVar3[1] = piVar2[1];
        piVar3[2] = piVar2[2];
        FUN_004213f0(unaff_ESI + (uint)bStack_144 * 0x17 + 0xf7);
        FUN_004213f0(&local_148);
        iVar4 = (**(code **)(*unaff_ESI + 0x1c))(auStack_c8,(char)unaff_ESI[0x2bd]);
        if (iVar4 == 0) {
          iVar4 = 0;
          piVar3 = unaff_ESI + (uStack_14c & 0xff) * 4 + 0x1cf;
          *piVar3 = 0;
          piVar3[1] = 0;
        }
        else {
          piVar3 = unaff_ESI + (uStack_14c & 0xff) * 4 + 0x1cf;
          *piVar3 = iStack_b8;
          piVar3[1] = iStack_b4;
          iVar4 = iStack_b0;
        }
        piVar3[2] = iVar4;
        unaff_ESI[0x26] = local_150;
        iVar4 = (**(code **)(*unaff_ESI + 0x14))();
        if (iVar4 == 0) {
LAB_004215d9:
          unaff_ESI[0x2c0] = 2;
          unaff_ESI[0x34] = 1;
          iVar4 = FUN_00426119();
          *(uint *)(iVar4 + 0xdc) = *(uint *)(iVar4 + 0xdc) | 1;
          return;
        }
      }
    }
  }
  local_150 = 0;
  if (unaff_ESI[0x2e] != 0) {
    pfVar6 = (float *)(unaff_ESI + 0x3f);
    do {
      if ((int)local_150 < 0) {
        local_154 = 0;
      }
      else {
        local_154 = FUN_00466e86(local_150);
      }
      unaff_ESI[0x3d] = 0;
      pfVar8 = pfVar6;
      if (unaff_ESI[0x34] == 0) {
        fVar7 = ((float)unaff_ESI[0x25] - *pfVar6) / (pfVar6[0xb8] - *pfVar6);
        if ((fVar7 < 0.0) || (1.0 < fVar7)) {
          FUN_004213f0(pfVar6 + 0xb8);
        }
        else {
          FUN_00421701((int)unaff_ESI,local_150,fVar7,(int)afStack_68);
        }
        FUN_004213f0(afStack_68);
        pfVar8 = afStack_68;
      }
      FUN_00422093((int)unaff_ESI,local_154,(int)pfVar8);
      local_150 = local_150 + 1;
      pfVar6 = pfVar6 + 0x17;
    } while (local_150 < (uint)unaff_ESI[0x2e]);
  }
  return;
}

