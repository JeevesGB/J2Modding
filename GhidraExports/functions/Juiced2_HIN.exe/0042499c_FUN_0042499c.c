// FUN_0042499c at 0042499c

void FUN_0042499c(int param_1)

{
  int *piVar1;
  float *pfVar2;
  int iVar3;
  float *pfVar4;
  float10 fVar5;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  float local_10;
  float *local_c;
  
  local_10 = *(float *)(DAT_007a08e8 + 0x468);
  piVar1 = (int *)(*(int *)(param_1 + 0x38) * 0x248 + 0x1dc + *(int *)(DAT_007a08e8 + 0x3a8));
  if ((*piVar1 != 0) &&
     (pfVar4 = *(float **)(param_1 + 0x20),
     *(float **)(param_1 + 0x20) != *(float **)(param_1 + 0x24))) {
    do {
      local_20 = 0;
      local_30 = 0;
      local_1c = 0;
      local_3c = 0;
      local_28 = 0;
      local_38 = 0;
      local_14 = 0;
      local_24 = 0;
      local_34 = 0;
      local_18 = 0x3f800000;
      local_2c = 0x3f800000;
      local_40 = 0x3f800000;
      local_c = pfVar4;
      fVar5 = FUN_0040101d((float)piVar1[3] * local_10);
      FUN_0040d38e((float)((fVar5 * (float10)(float)piVar1[2] + (float10)(float)piVar1[1]) *
                          (float10)0.017453292));
      pfVar2 = (float *)FUN_0040d4db(&local_40,pfVar4);
      for (iVar3 = 0xc; iVar3 != 0; iVar3 = iVar3 + -1) {
        *pfVar4 = *pfVar2;
        pfVar2 = pfVar2 + 1;
        pfVar4 = pfVar4 + 1;
      }
      pfVar4 = local_c + 0x28;
    } while (local_c + 0x28 != *(float **)(param_1 + 0x24));
  }
  return;
}

