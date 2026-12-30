// FUN_004276d2 at 004276d2

undefined4 FUN_004276d2(void)

{
  int iVar1;
  int in_EAX;
  float *pfVar2;
  int iVar3;
  float10 fVar4;
  float local_18;
  float local_14;
  float local_10;
  int local_8;
  
  FUN_0040e148(*(int *)(in_EAX + 0xc0));
  local_8 = 1;
  if (1 < *(int *)(DAT_007992a4 + 4)) {
    iVar3 = 0x80;
    do {
      iVar1 = *(int *)(iVar3 + 0x34 + DAT_007992a4);
      pfVar2 = (float *)FUN_0040e148(iVar1);
      fVar4 = FUN_0040d196((pfVar2[1] - local_14) * (pfVar2[1] - local_14) +
                           (*pfVar2 - local_18) * (*pfVar2 - local_18) +
                           (pfVar2[2] - local_10) * (pfVar2[2] - local_10));
      if (fVar4 < (float10)DAT_007733b0) {
        *(int *)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x74c) = iVar1;
        return 1;
      }
      local_8 = local_8 + 1;
      iVar3 = iVar3 + 0x80;
    } while (local_8 < *(int *)(DAT_007992a4 + 4));
  }
  return 0;
}

