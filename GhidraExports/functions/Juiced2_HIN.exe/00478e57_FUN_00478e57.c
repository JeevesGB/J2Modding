// FUN_00478e57 at 00478e57

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00478e57(int param_1,int param_2)

{
  int extraout_ECX;
  int iVar1;
  int *piVar2;
  int iVar3;
  float10 fVar4;
  float fVar5;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  float local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  float local_18;
  undefined4 local_14;
  float local_10;
  float local_8;
  
  FUN_00477346(param_1);
  if ((*(int *)(DAT_007a08e8 + 0x41c) != 6) && (*(int *)(DAT_007a08e8 + 0x41c) != 0xb)) {
    FUN_0047791c();
  }
  if (*(int *)(DAT_007a08e8 + 0x48) == 0) {
    FUN_004782fb();
  }
  local_48 = 0x3f800000;
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0x3f800000;
  local_30 = 0;
  local_2c = 0.0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0x3f800000;
  local_1c = 0;
  fVar5 = 0.0;
  if ((*(byte *)(param_1 + 0xb18) & 0x20) == 0) {
    fVar5 = *(float *)(DAT_007a08e8 + 0x460) * 300.0;
    fVar4 = FUN_0040d723();
    fVar4 = FUN_0040101d((float)((fVar4 + (float10)1.0) * (float10)0.4 * (float10)fVar5));
    local_8 = (float)fVar4;
    fVar4 = FUN_0040100c(fVar5);
    local_14 = 0;
    local_18 = (float)(fVar4 * (float10)local_8);
    fVar4 = FUN_0040d723();
    fVar4 = FUN_0040100c((float)((fVar4 * (float10)0.7 + (float10)DAT_0078b7c4) * (float10)fVar5));
    local_8 = (float)fVar4;
    fVar4 = FUN_0040101d(fVar5);
    local_10 = (float)(fVar4 * (float10)local_8);
    fVar4 = (float10)FUN_00418629();
    FUN_00457c44((float)(fVar4 * (float10)_DAT_0078b7cc));
    fVar5 = local_2c;
  }
  iVar1 = **(int **)(param_1 + 0x910);
  iVar3 = 0;
  local_2c = fVar5 - (float)(*(int **)(param_1 + 0x910))[0x96c] * *(float *)(iVar1 + 0xc);
  if (*(char *)(param_1 + 8) != '\0') {
    piVar2 = (int *)(param_1 + 0x1c);
    do {
      if (*piVar2 != 0) {
        FUN_00401129(iVar1,&local_48,param_2);
        iVar1 = extraout_ECX;
      }
      iVar3 = iVar3 + 1;
      piVar2 = piVar2 + 0x66;
    } while (iVar3 < (int)(uint)*(byte *)(param_1 + 8));
  }
  if ((*(int *)(*(int *)(DAT_007992bc + 0x24) + 0x38) != 0) && (*(int *)(param_1 + 0xb44) != 0)) {
    FUN_00474852(DAT_007750d0);
  }
  return;
}

