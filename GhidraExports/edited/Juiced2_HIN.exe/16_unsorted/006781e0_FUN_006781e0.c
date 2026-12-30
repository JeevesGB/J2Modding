// FUN_006781e0 at 006781e0

void FUN_006781e0(void)

{
  int in_EAX;
  uint uVar1;
  int iVar2;
  undefined4 extraout_ECX;
  undefined4 uVar3;
  undefined4 extraout_ECX_00;
  int *unaff_EDI;
  float fVar4;
  float local_c;
  float local_8;
  
  if ((((unaff_EDI[0xb] & 1U) == 0) || ((unaff_EDI[0xb] & 8U) != 0)) || (*unaff_EDI == 0)) {
    if ((*(int *)(in_EAX + 0x1a8) == 0) && (-1 < *(int *)(in_EAX + 400))) {
      *(undefined4 *)(in_EAX + 0x198) = 0;
      *(undefined4 *)(in_EAX + 0x19c) = 0xc0a00000;
      *(undefined4 *)(in_EAX + 0x1a0) = 0x41200000;
      *(undefined4 *)(in_EAX + 0x1a4) = 0;
      *(undefined4 *)(in_EAX + 0x1a8) = 1;
    }
    if ((*(int *)(in_EAX + 0x1c4) == 0) && (-1 < *(int *)(in_EAX + 0x1ac))) {
      *(undefined4 *)(in_EAX + 0x1b4) = 0;
      *(undefined4 *)(in_EAX + 0x1b8) = 0xc0a00000;
      *(undefined4 *)(in_EAX + 0x1bc) = 0x41200000;
      *(undefined4 *)(in_EAX + 0x1c0) = 0;
      *(undefined4 *)(in_EAX + 0x1c4) = 1;
    }
  }
  else {
    fVar4 = (float)((DAT_007a0fe0 - *(double *)(unaff_EDI + 0xc)) * (double)(float)unaff_EDI[0xe]);
    if ((float)unaff_EDI[1] <= fVar4 && fVar4 != (float)unaff_EDI[1]) {
      *(double *)(unaff_EDI + 0xc) = DAT_007a0fe0;
      fVar4 = 1.5;
      local_c = 1.5;
      FUN_00678420();
      unaff_EDI[1] = (int)fVar4;
      if (0.3 <= fVar4) {
        uVar1 = _rand();
        local_8 = (float)(uVar1 & 0xf) + 20.0;
        iVar2 = _rand();
        uVar3 = 3;
        local_c = (float)(iVar2 % 3) * 0.5 + 1.5;
      }
      else {
        uVar1 = _rand();
        local_8 = (float)(uVar1 & 7) + 25.0;
        uVar3 = extraout_ECX;
      }
      FUN_006733e0(uVar3,in_EAX + 400,local_8 + local_8,local_c,(int)-local_8);
      FUN_006733e0(extraout_ECX_00,in_EAX + 400,local_8 + local_8,local_c,(int)-local_8);
      return;
    }
  }
  return;
}

