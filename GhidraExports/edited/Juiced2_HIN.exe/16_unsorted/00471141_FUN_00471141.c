// FUN_00471141 at 00471141

void FUN_00471141(void)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  void *this;
  bool bVar4;
  int *in_EAX;
  undefined3 extraout_var;
  int extraout_ECX;
  int extraout_ECX_00;
  int iVar5;
  int extraout_ECX_01;
  float10 fVar6;
  float in_XMM0_Da;
  float fVar7;
  float fVar8;
  
  iVar3 = *in_EAX;
  if (iVar3 == 0) {
    return;
  }
  if (*(int *)(*(int *)(iVar3 + 0x274) + 0x30) != 0) {
    return;
  }
  if (*(int *)(DAT_007a08e8 + 0x41c) == 5) {
    FUN_00470eec(iVar3);
    return;
  }
  iVar3 = *(int *)(*(int *)(*(int *)(iVar3 + 0x274) + 0x10) + 4);
  if (iVar3 == 4) {
    return;
  }
  if (iVar3 == 3) {
    return;
  }
  if ((((*(int *)(DAT_007a08e8 + 0x434) != 0) && (*(int *)(DAT_007992a8 + 0x24) == 2)) &&
      (*(int *)(DAT_007992a8 + 0x18) == 0xc)) &&
     ((bVar4 = FUN_004c6e86(), CONCAT31(extraout_var,bVar4) != 0 &&
      (*(int *)(*(int *)(*(int *)(DAT_007992a4 + 0x34) + 0x278) + 0x7c) ==
       *(int *)(*(int *)(*(int *)(DAT_007992a4 + 0xb4) + 0x278) + 0x7c))))) {
    in_EAX[0x1f] = in_EAX[0x1f] + 1;
  }
  iVar3 = DAT_007a08e8;
  if (in_EAX[0x29] != 0) {
    in_EAX[0x1f] = 0;
    in_EAX[0x20] = 0;
    in_EAX[0x17] = 0;
    in_EAX[0x1b] = 0;
    in_EAX[0x1c] = 0;
    in_EAX[0x1a] = 500;
    in_EAX[0x22] = 0;
    fVar7 = *(float *)(*(int *)(iVar3 + 4) + 0x24) + (float)in_EAX[0x2a];
    in_EAX[0x2a] = (int)fVar7;
    this = DAT_007992b4;
    if (fVar7 <= 4.72) {
      return;
    }
    in_EAX[0x2a] = -0x39e3c000;
    FUN_004f6fc5(this,*(int **)(*in_EAX + 0x274),1,0);
    return;
  }
  FUN_0045e500();
  fVar7 = ABS(in_XMM0_Da * 57.295776);
  iVar3 = *(int *)(extraout_ECX + 0x1a8);
  fVar6 = FUN_0040d196(*(float *)(iVar3 + 0xe68) * *(float *)(iVar3 + 0xe68) +
                       *(float *)(iVar3 + 0xe64) * *(float *)(iVar3 + 0xe64) +
                       *(float *)(iVar3 + 0xe60) * *(float *)(iVar3 + 0xe60));
  iVar3 = DAT_007a08e8;
  if ((fVar7 <= 10.0) || (ABS((float)fVar6) <= 10.0)) {
    if (in_EAX[0xe] == 2) {
      in_EAX[7] = 0;
      in_EAX[8] = 0;
      in_EAX[6] = 0;
    }
  }
  else {
    in_EAX[7] = (int)(*(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24) + (float)in_EAX[7]);
  }
  fVar8 = *(float *)(*(int *)(*in_EAX + 0x270) + 0xa4);
  if (fVar8 <= (float)in_EAX[0x23] - 200.0) {
    in_EAX[7] = 0;
  }
  else if ((float)in_EAX[0x23] < fVar8) {
    in_EAX[0x23] = (int)fVar8;
  }
  if ((((float)fVar6 <= 10.0) || (fVar7 <= 10.0)) || ((float)in_EAX[7] <= 0.1)) {
    iVar5 = in_EAX[0xe];
    if (iVar5 == 3) {
      in_EAX[1] = 1;
      in_EAX[8] = (int)(*(float *)(*(int *)(iVar3 + 4) + 0x24) + (float)in_EAX[8]);
      if (2 < in_EAX[9]) {
        in_EAX[9] = 0;
        in_EAX[2] = 1;
      }
      fVar8 = 0.75;
      if (*(int *)(DAT_007992a8 + 0x18) == 9) {
        fVar8 = 1.5;
      }
      iVar5 = DAT_007992a8;
      if (fVar8 < (float)in_EAX[8]) {
        iVar5 = 0;
        in_EAX[4] = 1;
        in_EAX[6] = 0;
        in_EAX[0x1b] = 0;
        in_EAX[0x1c] = 0;
        in_EAX[7] = 0;
        in_EAX[10] = 0;
        in_EAX[0xe] = 2;
      }
    }
    else {
      if (iVar5 == 2) {
        in_EAX[1] = 0;
        in_EAX[2] = 0;
        in_EAX[9] = 0;
        in_EAX[6] = 0;
        if (in_EAX[3] == 0) goto LAB_00471456;
      }
      else {
        if (iVar5 == 1) {
          in_EAX[0xe] = 3;
        }
        if ((in_EAX[0xe] != 0) ||
           (fVar8 = *(float *)(*(int *)(iVar3 + 4) + 0x24) + (float)in_EAX[8],
           in_EAX[8] = (int)fVar8, fVar8 <= 0.75)) goto LAB_00471456;
      }
      FUN_004717f9(in_EAX);
      iVar5 = extraout_ECX_01;
    }
  }
  else {
    in_EAX[8] = 0;
    in_EAX[0xe] = 1;
    FUN_004714d2(in_EAX);
    iVar5 = extraout_ECX_00;
  }
LAB_00471456:
  FUN_00470fc3(iVar5);
  FUN_00471a11();
  if (*(int *)(DAT_007992a8 + 0x18) == 0xb) {
    FUN_00471d9d();
  }
  if (in_EAX[3] != 0) {
    FUN_00409b54();
    if ((fVar7 != 0.0) && (*(int *)(*(int *)(*(int *)(*in_EAX + 0x274) + 0x10) + 4) == 1)) {
      bVar2 = *(byte *)(*(int *)((int)fVar7 + 0x158) + 4);
      if ((*(int *)((int)fVar7 + 0x1c) != 0) && (*(int *)((int)fVar7 + 0x20) == 0)) {
        pbVar1 = (byte *)(*(int *)((int)fVar7 + 0x158) + 4);
        *pbVar1 = *pbVar1 | 0x40;
      }
      if ((bVar2 & 0x40) == 0) {
        FUN_00523919(7);
      }
    }
    FUN_00499328();
  }
  return;
}

