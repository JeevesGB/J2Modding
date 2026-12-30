// FUN_00460970 at 00460970

void FUN_00460970(void)

{
  int in_EAX;
  undefined4 extraout_ECX;
  float *pfVar1;
  int iVar2;
  float fVar3;
  
  FUN_00460737(in_EAX);
  iVar2 = 0;
  pfVar1 = (float *)(in_EAX + 0x270);
  do {
    if ((*pfVar1 < 1.0) &&
       (fVar3 = *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24) * 2.0 + *pfVar1, *pfVar1 = fVar3,
       1.0 < fVar3)) {
      *(undefined4 *)(in_EAX + 0x31c) = 1;
    }
    fVar3 = *pfVar1;
    if (0.0 <= fVar3) {
      if (1.0 < fVar3) {
        fVar3 = 1.0;
      }
    }
    else {
      fVar3 = 0.0;
    }
    *pfVar1 = fVar3;
    FUN_00460860(in_EAX);
    iVar2 = iVar2 + 1;
    pfVar1 = pfVar1 + 1;
  } while (iVar2 < 0x13);
  if (*(int *)(in_EAX + 0x30c) == 1) {
    FUN_0046090f();
  }
  else if (*(int *)(in_EAX + 0x30c) != 2) {
    FUN_00460b64(extraout_ECX,in_EAX);
    return;
  }
  return;
}

