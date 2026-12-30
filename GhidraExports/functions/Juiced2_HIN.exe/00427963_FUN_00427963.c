// FUN_00427963 at 00427963

void FUN_00427963(int param_1)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  float fVar6;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  fVar6 = *(float *)(*(int *)(*(int *)(param_1 + 0xc0) + 0x270) + 0x2c0) *
          *(float *)(param_1 + 0xac);
  pfVar1 = (float *)(param_1 + 0x88);
  *pfVar1 = fVar6;
  if (fVar6 < 0.0) {
    *pfVar1 = 0.0;
  }
  fVar6 = (*pfVar1 / *(float *)(param_1 + 0x7c)) * *(float *)(param_1 + 0xa4) +
          *(float *)(param_1 + 0x80);
  *(float *)(param_1 + 0x80) = fVar6;
  if (fVar6 <= 1.0) {
    if (fVar6 < 0.0) {
      *(undefined4 *)(param_1 + 0x80) = 0;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x80) = 0x3f800000;
  }
  if (*(int *)(param_1 + 0x114) != 0) {
    FUN_005c10b0(*(float *)(param_1 + 0x80));
    iVar2 = *(int *)(param_1 + 0xe8);
    *(undefined4 *)(iVar2 + 0x38) = local_18;
    *(undefined4 *)(iVar2 + 0x48) = local_14;
    *(undefined4 *)(iVar2 + 0x58) = local_10;
    puVar4 = (undefined4 *)(iVar2 + 0x2c);
    puVar5 = (undefined4 *)(*(int *)(param_1 + 0xe8) + 0x2c);
    for (iVar3 = 0xc; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    FUN_005b64f0();
  }
  return;
}

