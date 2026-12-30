// FUN_00401b1b at 00401b1b

void FUN_00401b1b(uint *param_1)

{
  float fVar1;
  int iVar2;
  uint *unaff_ESI;
  float fVar3;
  uint uVar4;
  
  *param_1 = 0;
  param_1[1] = 0;
  iVar2 = FUN_00401564(unaff_ESI[0xe]);
  if (iVar2 == 0) {
    iVar2 = FUN_00401564(unaff_ESI[0xf]);
    if (iVar2 != 0) {
      *param_1 = 0xb;
    }
  }
  else {
    *param_1 = 10;
  }
  iVar2 = FUN_00401564(*unaff_ESI);
  if ((((iVar2 == 0) && (iVar2 = FUN_00401564(unaff_ESI[1]), iVar2 == 0)) &&
      (iVar2 = FUN_00401564(unaff_ESI[2]), iVar2 == 0)) &&
     (iVar2 = FUN_00401564(unaff_ESI[3]), iVar2 == 0)) {
    unaff_ESI[0x58] = 0;
    unaff_ESI[0x59] = 0;
  }
  fVar3 = (float)unaff_ESI[0x58];
  if (fVar3 == 0.0) {
    iVar2 = FUN_00401564(*unaff_ESI);
    if (iVar2 == 0) {
      iVar2 = FUN_00401564(unaff_ESI[1]);
      if (iVar2 == 0) {
        iVar2 = FUN_00401564(unaff_ESI[2]);
        if (iVar2 != 0) {
          *param_1 = 1;
          fVar3 = DAT_0078f290;
          if (unaff_ESI[0x59] == 1) {
            fVar3 = DAT_007954b8;
          }
          unaff_ESI[0x59] = 1;
          goto LAB_00401ca3;
        }
        iVar2 = FUN_00401564(unaff_ESI[3]);
        if (iVar2 == 0) {
          unaff_ESI[0x59] = 0;
          goto LAB_00401cab;
        }
        uVar4 = 2;
      }
      else {
        uVar4 = 4;
      }
    }
    else {
      uVar4 = 3;
    }
    *param_1 = uVar4;
    fVar3 = DAT_0078f290;
    if (unaff_ESI[0x59] == uVar4) {
      fVar3 = DAT_007954b8;
    }
    unaff_ESI[0x59] = uVar4;
  }
  else {
    fVar3 = fVar3 - *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24);
    unaff_ESI[0x58] = (uint)fVar3;
    fVar1 = 0.0;
    if ((fVar3 < 0.0) || (fVar1 = 1.0, 1.0 < fVar3)) {
      fVar3 = fVar1;
    }
  }
LAB_00401ca3:
  unaff_ESI[0x58] = (uint)fVar3;
LAB_00401cab:
  iVar2 = FUN_00401564(unaff_ESI[0x12]);
  if (iVar2 == 0) {
    param_1[9] = 0;
  }
  else {
    *param_1 = 0xd;
    param_1[9] = 1;
  }
  iVar2 = FUN_00401564(unaff_ESI[8]);
  if ((iVar2 == 0) && (iVar2 = FUN_00401564(unaff_ESI[0x12]), iVar2 == 0)) {
    iVar2 = FUN_00401564(unaff_ESI[0x10]);
    if ((iVar2 == 0) && (iVar2 = FUN_00401564(unaff_ESI[0x11]), iVar2 == 0)) {
      iVar2 = FUN_00401564(unaff_ESI[9]);
      if (iVar2 == 0) {
        iVar2 = FUN_00401564(unaff_ESI[0xb]);
        if (iVar2 == 0) {
          iVar2 = FUN_00401564(unaff_ESI[0xc]);
          if (iVar2 == 0) {
            iVar2 = FUN_00401564(unaff_ESI[0xd]);
            if (iVar2 != 0) {
              *param_1 = 9;
            }
          }
          else {
            *param_1 = 8;
          }
        }
        else {
          *param_1 = 7;
        }
      }
      else {
        *param_1 = 6;
      }
    }
    else {
      *param_1 = 0xc;
    }
  }
  else {
    *param_1 = 5;
  }
  param_1[1] = 0;
  iVar2 = FUN_00401564(unaff_ESI[4]);
  if (iVar2 == 0) {
    iVar2 = FUN_00401564(unaff_ESI[5]);
    if (iVar2 == 0) {
      iVar2 = FUN_00401564(unaff_ESI[6]);
      if (iVar2 == 0) {
        iVar2 = FUN_00401564(unaff_ESI[7]);
        if (iVar2 != 0) {
          param_1[1] = 2;
        }
      }
      else {
        param_1[1] = 1;
      }
    }
    else {
      param_1[1] = 4;
    }
  }
  else {
    param_1[1] = 3;
  }
  FUN_004015c3(unaff_ESI[0x41]);
  param_1[2] = (uint)fVar3;
  FUN_004015c3(unaff_ESI[0x42]);
  param_1[3] = (uint)fVar3;
  FUN_004015c3(unaff_ESI[0x43]);
  param_1[4] = (uint)fVar3;
  FUN_004015c3(unaff_ESI[0x44]);
  param_1[5] = (uint)fVar3;
  FUN_004015c3(unaff_ESI[0x45]);
  param_1[6] = (uint)fVar3;
  FUN_004015c3(unaff_ESI[0x46]);
  param_1[7] = (uint)fVar3;
  return;
}

