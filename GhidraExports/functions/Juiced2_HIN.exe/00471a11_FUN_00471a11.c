// FUN_00471a11 at 00471a11

void FUN_00471a11(void)

{
  int iVar1;
  int *in_EAX;
  int iVar2;
  int *piVar3;
  int iVar4;
  void *this;
  int iVar5;
  float10 fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  iVar1 = DAT_007992a8;
  iVar4 = *(int *)(DAT_007992a8 + 0x18);
  if (iVar4 == 0xb) {
    iVar4 = *(int *)(*in_EAX + 0x278);
    if ((*(byte *)(*(int *)(*(int *)(*(int *)(*(int *)(*in_EAX + 0x274) + 0x10) + 8) * 0x78 + 0xc +
                           DAT_007992b8) + 0x24) & 0x80) == 0) {
      fVar7 = 10.0;
      goto LAB_00471d48;
    }
  }
  else if (iVar4 == 0xc) {
    iVar4 = *in_EAX;
    if (((*(byte *)(*(int *)(*(int *)(*(int *)(*(int *)(iVar4 + 0x274) + 0x10) + 8) * 0x78 + 0xc +
                            DAT_007992b8) + 0x24) & 0x80) == 0) &&
       (iVar2 = FUN_004f6235(DAT_007992a4,0), iVar2 != 0)) {
      iVar2 = FUN_004f6235(this,0);
      iVar5 = in_EAX[0x1f] + in_EAX[0x17];
      iVar2 = *(int *)(*(int *)(iVar2 + 0x2c) + 0x278);
      fVar7 = 1.0;
      if (iVar5 == 0) {
        fVar9 = 1.0;
      }
      else {
        iVar2 = *(int *)(iVar2 + 0x7c) + *(int *)(iVar2 + 0x5c);
        fVar8 = (float)iVar2;
        if (iVar2 < 0) {
          fVar8 = fVar8 + 4.2949673e+09;
        }
        fVar9 = (float)iVar5;
        if (iVar5 < 0) {
          fVar9 = fVar9 + 4.2949673e+09;
        }
        fVar9 = (fVar8 / (((float)*(int *)(*(int *)(iVar4 + 0x270) + 0x17c) - 1.0) * 0.2 + 1.0)) /
                fVar9;
      }
      fVar8 = 0.2;
      if (*(int *)(iVar1 + 0x24) == 2) {
        fVar7 = 2.0;
      }
      else if ((*(int *)(DAT_007a08e8 + 0x418) == 0) && (*(int *)(DAT_007a08e8 + 0x3c4) != 1)) {
        fVar7 = 1.5;
      }
      else {
        piVar3 = (int *)FUN_00516b31(-1);
        if (fVar9 <= fVar7) {
          switch(*piVar3 + -1) {
          case 0:
            fVar7 = fVar8;
            break;
          case 1:
            fVar7 = 0.3;
            break;
          case 2:
            fVar7 = 0.4;
            break;
          case 3:
            fVar7 = 0.5;
            break;
          case 4:
            fVar7 = DAT_0078b7c4;
            break;
          case 5:
            fVar7 = 0.7;
            break;
          case 6:
          case 7:
          case 8:
            fVar7 = 0.8;
            break;
          default:
            fVar7 = 0.1;
          }
        }
        else {
          switch(*piVar3 + -1) {
          case 0:
            fVar7 = 1.15;
            break;
          case 1:
            fVar7 = 1.2;
            break;
          case 2:
            fVar7 = 1.25;
            break;
          case 3:
          case 4:
          case 5:
          case 6:
            fVar7 = 1.3;
            break;
          case 7:
          case 8:
            fVar7 = 1.35;
            break;
          default:
            fVar7 = 1.1;
          }
        }
      }
      fVar7 = fVar7 * fVar9;
      if ((fVar7 < fVar8) || (fVar8 = 10.0, 10.0 < fVar7)) {
        fVar7 = fVar8;
      }
      iVar4 = *(int *)(iVar4 + 0x278);
      goto LAB_00471d48;
    }
    iVar4 = *(int *)(iVar4 + 0x278);
  }
  else {
    if ((iVar4 == 10) && (*(int *)(DAT_007992b0 + 0x34) == *in_EAX)) {
      fVar7 = *(float *)(*(int *)(*(int *)(DAT_007992b0 + 0x34) + 0x270) + 0xa4) -
              *(float *)(*(int *)(*(int *)(DAT_007992b0 + 0x38) + 0x270) + 0xa4);
      fVar6 = FUN_0040d196(fVar7 * fVar7 + fVar7 * fVar7 + fVar7 * fVar7);
      fVar7 = (float)(fVar6 * (float10)0.01 - (float10)5.0);
      if (0.0 <= fVar7) {
        if (100.0 < fVar7) {
          fVar7 = 100.0;
        }
      }
      else {
        fVar7 = 0.0;
      }
      fVar7 = (100.0 - fVar7) * 0.01;
      fVar7 = fVar7 * fVar7 * fVar7 * 1.5 + 0.5;
      if (1000.0 < *(float *)(*(int *)(*(int *)(DAT_007992b0 + 0x34) + 0x270) + 0xa4) -
                   *(float *)(*(int *)(*(int *)(DAT_007992b0 + 0x38) + 0x270) + 0xa4)) {
        fVar7 = 2.0;
      }
      *(float *)(*(int *)(*in_EAX + 0x278) + 0x84) = fVar7;
      return;
    }
    iVar4 = *(int *)(*in_EAX + 0x278);
  }
  fVar7 = 1.0;
LAB_00471d48:
  *(float *)(iVar4 + 0x84) = fVar7;
  return;
}

