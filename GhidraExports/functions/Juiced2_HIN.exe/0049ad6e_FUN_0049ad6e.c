// FUN_0049ad6e at 0049ad6e

void __fastcall FUN_0049ad6e(int param_1)

{
  float fVar1;
  int iVar2;
  int iVar3;
  void *this;
  int *piVar4;
  float fVar5;
  float local_20;
  float local_18;
  uint local_14;
  undefined4 local_10;
  float local_c;
  
  local_10 = *(undefined4 *)(param_1 + 0x14);
  local_14 = *(byte *)(param_1 + 4) >> 1 & 1;
  *(byte *)(param_1 + 4) = *(byte *)(param_1 + 4) & 0xf9;
  local_20 = 3.4028235e+38;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  iVar2 = **(int **)(param_1 + 0x20);
  iVar3 = *(int *)(*(int *)(*(int *)(iVar2 + 0x14) + 0x274) + 0x20);
  for (piVar4 = *(int **)(iVar2 + 0x1e4); fVar5 = 0.0, piVar4 != *(int **)(iVar2 + 0x1e8);
      piVar4 = piVar4 + 1) {
    fVar1 = (float)((undefined4 *)*piVar4)[5];
    if ((fVar1 < 0.0) || (DAT_007733b0 < fVar1)) break;
    this = *(void **)*piVar4;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*(int *)(*(int *)((int)this + 0x14) + 0x270) + 0x210) +
                                  0x14) + 0x274) + 0x20) < iVar3) {
      if (fVar1 < *(float *)(param_1 + 0x24) || fVar1 == *(float *)(param_1 + 0x24)) {
        if (0.0 <= local_20) {
          local_20 = 0.0;
        }
      }
      else {
        FUN_0048b23b(this,&local_18);
        if (fVar5 < 1.5) {
          if (fVar5 < 0.1) {
            fVar5 = 0.1;
          }
          local_c = local_18 / fVar5 + *(float *)(*(int *)(*(int *)(iVar2 + 0x14) + 0x1a8) + 0xe88);
          if (local_14 == 0) {
            FUN_00488dfe();
          }
          else {
            FUN_00488e96(local_10);
          }
          if (fVar5 <= local_20) {
            local_20 = fVar5;
          }
        }
      }
    }
  }
  piVar4 = *(int **)(iVar2 + 0x1e8);
  while (piVar4 != *(int **)(iVar2 + 0x1e4)) {
    piVar4 = piVar4 + -1;
    fVar5 = (float)((int *)*piVar4)[5];
    if ((0.0 < fVar5) || (fVar5 < -5000.0)) break;
    if ((*(int *)(*(int *)(*(int *)(*(int *)(*(int *)(*(int *)(*(int *)*piVar4 + 0x14) + 0x270) +
                                            0x210) + 0x14) + 0x274) + 0x20) < iVar3) &&
       (0.0 <= local_20)) {
      local_20 = 0.0;
    }
  }
  if (local_20 < 3.4028235e+38) {
    *(float *)(param_1 + 0x14) = local_20;
    *(undefined4 *)(param_1 + 0x10) = 0x3f800000;
  }
  return;
}

