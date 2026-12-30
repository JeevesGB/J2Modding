// FUN_0051f657 at 0051f657

void FUN_0051f657(void)

{
  int *in_EAX;
  undefined4 extraout_ECX;
  int iVar1;
  int iVar2;
  float fVar3;
  
  FUN_0051fb65();
  iVar1 = 0;
  iVar2 = 0;
  if (0 < *(int *)(DAT_007992a4 + 4)) {
    do {
      FUN_0051fc78((int)in_EAX,(int *)(iVar1 + 8 + DAT_007992a4));
      iVar2 = iVar2 + 1;
      iVar1 = iVar1 + 0x80;
    } while (iVar2 < *(int *)(DAT_007992a4 + 4));
  }
  if (*in_EAX == 0) {
    FUN_005200d9();
    return;
  }
  FUN_0051f740();
  if (in_EAX[2] == 0) {
    if (in_EAX[1] == 0) {
      return;
    }
    iVar1 = FUN_0048d1ad(extraout_ECX,0);
    iVar1 = FUN_004872a5(iVar1);
    if ((float)iVar1 <= (float)(int)*(short *)(DAT_007992b4 + 2) * 0.7) {
      return;
    }
    iVar1 = 0x41c80000;
    in_EAX[2] = 1;
  }
  else {
    fVar3 = (float)in_EAX[4] - *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24);
    in_EAX[4] = (int)fVar3;
    if (-2.0 < fVar3) {
      return;
    }
    iVar1 = 0;
    in_EAX[1] = 0;
    in_EAX[2] = 0;
    in_EAX[3] = 1;
  }
  in_EAX[4] = iVar1;
  return;
}

