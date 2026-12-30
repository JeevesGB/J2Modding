// FUN_0048c66f at 0048c66f

void FUN_0048c66f(void)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int *extraout_ECX;
  int *piVar4;
  int *extraout_ECX_00;
  int *unaff_ESI;
  int *piVar5;
  int in_XMM0_Da;
  float fVar6;
  float fVar7;
  float fVar8;
  int *local_24;
  int *local_20;
  float local_1c;
  float local_18;
  int *local_14;
  float local_10;
  float local_c;
  
  piVar2 = (int *)unaff_ESI[1];
  unaff_ESI[0xb] = in_XMM0_Da;
  local_1c = -3.4028235e+38;
  local_18 = -3.4028235e+38;
  piVar5 = (int *)0x0;
  local_c = 0.0;
  local_10 = 0.0;
  local_14 = (int *)0x0;
  unaff_ESI[0x11] = 0;
  unaff_ESI[9] = 0;
  unaff_ESI[6] = 0;
  unaff_ESI[7] = 0;
  unaff_ESI[8] = 0x40000000;
  unaff_ESI[0x12] = 0;
  local_20 = (int *)0x0;
  local_24 = (int *)0x0;
  piVar4 = (int *)0x0;
  if (piVar2 != (int *)unaff_ESI[2]) {
    do {
      piVar4 = (int *)*piVar2;
      if ((*(byte *)(piVar4 + 1) & 1) != 0) {
        if ((*(byte *)(piVar4 + 1) & 4) != 0) {
          local_20 = piVar4;
        }
        (**(code **)(*piVar4 + 4))();
        if (0.0 < (float)piVar4[3]) {
          fVar6 = (float)piVar4[2] * (float)piVar4[3];
          fVar8 = (float)piVar4[3] * (float)piVar4[3] * (float)piVar4[2];
          if ((float)piVar4[6] <= 0.0) {
            local_c = fVar8 + local_c;
            if (local_1c < fVar6) {
              piVar5 = piVar4;
              local_1c = fVar6;
            }
          }
          else {
            local_10 = fVar8 + local_10;
            if (local_18 < fVar6) {
              local_18 = fVar6;
              local_14 = piVar4;
            }
          }
        }
        if ((0.0 < (float)piVar4[4]) && ((float)piVar4[5] < (float)unaff_ESI[8])) {
          unaff_ESI[8] = piVar4[5];
          unaff_ESI[7] = piVar4[4];
          local_24 = piVar4;
        }
      }
      piVar2 = piVar2 + 1;
      piVar4 = local_20;
    } while (piVar2 != (int *)unaff_ESI[2]);
  }
  if (local_c <= local_10) {
    piVar5 = (int *)0x0;
    if (local_14 != (int *)0x0) {
      piVar5 = local_14;
    }
  }
  else {
    unaff_ESI[9] = piVar5[6];
    unaff_ESI[6] = piVar5[3];
    unaff_ESI[10] = piVar5[7];
    *(byte *)(piVar5 + 1) = *(byte *)(piVar5 + 1) | 4;
    if ((piVar4 != (int *)0x0) && (piVar5 != piVar4)) {
      (**(code **)(*piVar4 + 8))();
      piVar4 = extraout_ECX;
    }
  }
  unaff_ESI[0x14] = 0;
  if (piVar5 != (int *)0x0) {
    unaff_ESI[9] = piVar5[6];
    unaff_ESI[6] = piVar5[3];
    unaff_ESI[10] = piVar5[7];
    *(byte *)(piVar5 + 1) = *(byte *)(piVar5 + 1) | 4;
    iVar3 = (**(code **)(*piVar5 + 8))();
    piVar4 = extraout_ECX_00;
    if (iVar3 == 0xd) {
      unaff_ESI[0x14] = piVar5[9];
    }
  }
  fVar8 = 0.0;
  fVar6 = (float)unaff_ESI[8];
  if (-1.0 <= fVar6) {
    if (1.0 < fVar6) {
      fVar6 = 1.0;
    }
  }
  else {
    fVar6 = -1.0;
  }
  unaff_ESI[8] = (int)fVar6;
  if (local_24 != (int *)0x0) {
    *(byte *)(local_24 + 1) = *(byte *)(local_24 + 1) | 2;
  }
  if (0.0 < (float)unaff_ESI[6]) {
    fVar8 = *(float *)(*unaff_ESI + 0x2b8) + (float)unaff_ESI[9];
    unaff_ESI[9] = (int)fVar8;
  }
  FUN_0048c603(piVar4,unaff_ESI);
  if (fVar8 == (float)unaff_ESI[9]) {
    *(undefined1 *)(unaff_ESI + 0xc) = 0;
  }
  else {
    cVar1 = -0x80;
    if ((float)unaff_ESI[9] <= fVar8) {
      cVar1 = '@';
    }
    *(char *)(unaff_ESI + 0xc) = cVar1;
    fVar6 = *(float *)(*unaff_ESI + 0x2b8);
    fVar7 = 0.0;
    if (cVar1 == -0x80) {
      if (fVar8 < fVar6) {
        fVar7 = fVar6 - fVar8;
      }
    }
    else if (fVar6 < fVar8) {
      fVar7 = fVar8 - fVar6;
    }
    fVar7 = fVar7 * DAT_0078badc;
    fVar6 = 0.0;
    if ((0.0 <= fVar7) && (fVar6 = fVar7, 1.0 < fVar7)) {
      fVar6 = 1.0;
    }
    unaff_ESI[6] = (int)((1.0 - (float)unaff_ESI[6]) * fVar6 + (float)unaff_ESI[6]);
    unaff_ESI[9] = (int)fVar8;
  }
  unaff_ESI[5] = 0;
  return;
}

