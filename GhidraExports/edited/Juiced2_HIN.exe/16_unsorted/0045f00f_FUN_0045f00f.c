// FUN_0045f00f at 0045f00f

void FUN_0045f00f(int param_1)

{
  float fVar1;
  int iVar2;
  int in_EAX;
  float *extraout_EDX;
  float *extraout_EDX_00;
  int *unaff_ESI;
  float *unaff_EDI;
  int iVar3;
  int iVar4;
  float local_10;
  float local_c;
  
  *unaff_ESI = in_EAX;
  iVar3 = DAT_0078a0fc;
  if (in_EAX == 1) {
    unaff_ESI[1] = (int)*unaff_EDI;
    unaff_ESI[2] = (int)unaff_EDI[1];
    unaff_ESI[3] = (int)unaff_EDI[2];
    FUN_0040805f(unaff_EDI,&local_10);
    iVar4 = 0x41a00000;
    local_10 = local_10 - 20.0;
    FUN_0040816e((float *)(unaff_ESI + 7),extraout_EDX_00);
    iVar3 = DAT_00789df0;
    unaff_ESI[0xb] = 0x3d4ccccd;
    unaff_ESI[0xc] = DAT_0078f290;
    iVar2 = DAT_007a0974;
    unaff_ESI[10] = iVar3;
    unaff_ESI[0xd] = iVar2;
    unaff_ESI[0xe] = iVar4;
LAB_0045f31d:
    unaff_ESI[0xf] = iVar3;
    iVar3 = 0;
    unaff_ESI[0x10] = 0;
  }
  else {
    if (in_EAX == 2) {
      if (param_1 == 0) {
        unaff_ESI[1] = (int)*unaff_EDI;
        unaff_ESI[2] = (int)unaff_EDI[1];
        unaff_ESI[3] = (int)unaff_EDI[2];
        unaff_ESI[4] = 0;
        unaff_ESI[5] = 0;
        unaff_ESI[6] = 0;
        unaff_ESI[7] = (int)*unaff_EDI;
        unaff_ESI[8] = (int)unaff_EDI[1];
        unaff_ESI[9] = (int)unaff_EDI[2];
      }
      else if (param_1 == 3) {
        unaff_ESI[4] = (int)*unaff_EDI;
        unaff_ESI[5] = (int)unaff_EDI[1];
        unaff_ESI[6] = (int)unaff_EDI[2];
        unaff_ESI[0xd] = iVar3;
        unaff_ESI[0xe] = 0x42c80000;
      }
      unaff_ESI[10] = DAT_00789df0;
      unaff_ESI[0xb] = DAT_0078badc;
      unaff_ESI[0xc] = 0x3e4ccccd;
      unaff_ESI[0x10] = 0;
      unaff_ESI[0x11] = 0;
      return;
    }
    fVar1 = *unaff_EDI;
    if (in_EAX == 3) {
      if (param_1 == 1) {
        unaff_ESI[7] = (int)fVar1;
        unaff_ESI[8] = (int)unaff_EDI[1];
        unaff_ESI[9] = (int)unaff_EDI[2];
      }
      else {
        unaff_ESI[1] = (int)fVar1;
        unaff_ESI[2] = (int)unaff_EDI[1];
        unaff_ESI[3] = (int)unaff_EDI[2];
      }
      unaff_ESI[0xb] = 0x3d4ccccd;
      unaff_ESI[0xc] = DAT_0078f290;
      unaff_ESI[0xd] = DAT_007a0974;
      unaff_ESI[0xe] = 0x41a00000;
      unaff_EDI = (float *)(unaff_ESI + 1);
      iVar3 = DAT_00789df0;
      goto LAB_0045f31d;
    }
    unaff_ESI[1] = (int)fVar1;
    unaff_ESI[2] = (int)unaff_EDI[1];
    unaff_ESI[3] = (int)unaff_EDI[2];
    iVar3 = DAT_007a0978;
    if (in_EAX == 4) {
      unaff_ESI[7] = (int)*unaff_EDI;
      unaff_ESI[8] = (int)unaff_EDI[1];
      unaff_ESI[9] = (int)unaff_EDI[2];
      unaff_ESI[0xd] = iVar3;
      unaff_ESI[0xe] = DAT_00773798;
      iVar3 = DAT_007a097c;
      unaff_ESI[10] = 0;
      unaff_ESI[0xb] = 0;
      unaff_ESI[0xc] = 0;
      unaff_ESI[0xf] = iVar3;
      unaff_ESI[0x10] = 0;
      unaff_ESI[0x11] = 0;
      FUN_0040805f(unaff_EDI,&local_10);
      local_c = local_c * 0.4;
      goto LAB_0045f344;
    }
    if (in_EAX != 5) {
      iVar3 = 0;
      unaff_ESI[4] = 0;
      unaff_ESI[5] = 0;
      unaff_ESI[6] = 0;
      FUN_0040805f(unaff_EDI,&local_10);
      local_10 = local_10 - 20.0;
      FUN_0040816e((float *)(unaff_ESI + 7),extraout_EDX);
      unaff_ESI[10] = DAT_00789df0;
      unaff_ESI[0xb] = 0x3d4ccccd;
      unaff_ESI[0xc] = DAT_0078f290;
      unaff_ESI[0xd] = iVar3;
      unaff_ESI[0xe] = iVar3;
      unaff_ESI[0x10] = iVar3;
      unaff_ESI[0x11] = iVar3;
      return;
    }
    unaff_ESI[7] = (int)*unaff_EDI;
    unaff_ESI[8] = (int)unaff_EDI[1];
    unaff_ESI[9] = (int)unaff_EDI[2];
    unaff_ESI[10] = 0;
    unaff_ESI[0xb] = 0x3d4ccccd;
    unaff_ESI[0xc] = DAT_0078f290;
    unaff_ESI[0xd] = DAT_007a0974;
    unaff_ESI[0xe] = 0x41a00000;
    unaff_ESI[0xf] = DAT_00789df0;
    unaff_ESI[0x10] = 0x3f800000;
    iVar3 = DAT_007737b8;
  }
  unaff_ESI[0x11] = iVar3;
  FUN_0040805f(unaff_EDI,&local_10);
  local_c = local_c * 0.5;
LAB_0045f344:
  FUN_0040816e((float *)(unaff_ESI + 4),&local_10);
  return;
}

