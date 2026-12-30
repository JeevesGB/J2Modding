// FUN_004ef209 at 004ef209

void FUN_004ef209(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  piVar1 = *(int **)(*(int *)(DAT_007a08e8 + 0x88) + 0x3c);
  if (piVar1 != (int *)0x0) {
    FUN_0056f0c0();
  }
  iVar2 = FUN_0056a1a0("menu",0);
  iVar3 = FUN_00555d30();
  if (*(int *)(param_1 + 0x20) != 0) {
    FUN_0040cd5e(0.0,*(float *)(param_1 + 0x5c));
    FUN_0040cd5e(0.0,*(float *)(param_1 + 0x60));
    FUN_0040cd5e(0.0,*(float *)(param_1 + 100));
    FUN_0049cb53(*(int *)(param_1 + 0x20));
  }
  if (*(int *)(param_1 + 0x28) != 0) {
    FUN_0040cd5e(0.0,*(float *)(param_1 + 0x6c));
    FUN_0040cd5e(0.0,*(float *)(param_1 + 0x70));
    FUN_0040cd5e(0.0,*(float *)(param_1 + 0x74));
    FUN_0049cb53(*(int *)(param_1 + 0x28));
  }
  if (*(int *)(param_1 + 0x30) == 0) {
    fVar6 = 0.0;
    if (*(int *)(param_1 + 0x10) == 0xf) {
      *(undefined4 *)(param_1 + 0x38) = 0;
    }
    piVar4 = (int *)(DAT_007a08e8 + 4);
    fVar5 = *(float *)(param_1 + 0x38) - *(float *)(*piVar4 + 0x24) * 2.0;
    *(float *)(param_1 + 0x38) = fVar5;
    if (0.0 <= fVar5) {
      fVar7 = 1.0;
      if (fVar5 <= 1.0) {
        fVar7 = fVar5;
      }
    }
    else {
      fVar7 = 0.0;
    }
    *(float *)(param_1 + 0x38) = fVar7;
    if ((*(int *)(param_1 + 0x10) == 7) || (*(int *)(param_1 + 0x10) == 8)) {
      FUN_00477da8((uint)(*(float *)(param_1 + 0x38) <= 0.1 && *(float *)(param_1 + 0x38) != 0.1));
    }
    if (*(float *)(param_1 + 0x38) <= fVar6) {
      (**(code **)(*piVar1 + 0x28))(*(int *)(*(int *)(param_1 + 0xc) + 0x214) + 0x18,piVar4,1);
      *(undefined4 *)(param_1 + 0x38) = 0;
      *(undefined4 *)(param_1 + 0x7c) = 0x7f7fffff;
      *(uint *)(iVar2 + 0x154) = *(uint *)(iVar2 + 0x154) | 0x400;
      if (*(int *)(param_1 + 0x2c) != 0) {
        FUN_005520a0(0,0);
      }
      *(undefined4 *)(param_1 + 0x2c) = 0;
    }
  }
  else {
    fVar5 = *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24) * 2.0 + *(float *)(param_1 + 0x38);
    fVar7 = 1.0;
    *(float *)(param_1 + 0x38) = fVar5;
    fVar6 = 0.0;
    if ((0.0 <= fVar5) && (fVar6 = fVar5, 1.0 < fVar5)) {
      fVar6 = 1.0;
    }
    *(float *)(param_1 + 0x38) = fVar6;
    if (((*(int *)(param_1 + 0x10) == 7) || (*(int *)(param_1 + 0x10) == 8)) &&
       (0.1 < *(float *)(param_1 + 0x38))) {
      FUN_00477da8(0);
    }
    if (fVar7 <= *(float *)(param_1 + 0x38)) {
      FUN_004796ca(*(void **)(*(int *)(param_1 + 0xc) + 0x214),*(int *)(param_1 + 0x10),
                   (int)*(float *)(iVar3 + 0x10c),(char *)0x0);
      FUN_004ed763(*(int *)(param_1 + 0xc));
      *(undefined4 *)(param_1 + 0x30) = 0;
      if (*(int *)(param_1 + 0x20) == 0) {
        FUN_004181f5();
      }
      if ((*(int *)(param_1 + 0x18) != 0x2f) && (*(int *)(param_1 + 0x28) == 0)) {
        FUN_004181f5();
      }
    }
  }
  if (piVar1 != (int *)0x0) {
    FUN_0056f0d0();
  }
  return;
}

