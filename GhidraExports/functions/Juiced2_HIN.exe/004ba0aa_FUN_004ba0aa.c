// FUN_004ba0aa at 004ba0aa

void FUN_004ba0aa(float param_1)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  float fVar4;
  int iVar5;
  float10 fVar6;
  float10 fVar7;
  float fVar8;
  float fVar9;
  int local_24;
  uint local_1c;
  uint local_18;
  int local_14;
  
  fVar4 = param_1;
  if (*(int *)((int)param_1 + 0x5c) != 0) {
    fVar6 = (float10)(**(code **)(**(int **)((int)param_1 + 0x5c) + 0x14))();
    fVar1 = (float)fVar6;
    piVar3 = *(int **)((int)param_1 + 0x5c);
    fVar6 = (float10)(**(code **)(*piVar3 + 0x24))();
    fVar7 = (float10)(**(code **)(*piVar3 + 0x14))();
    fVar2 = (float)(fVar7 + (float10)(float)fVar6);
    local_1c = 0;
    if ((*(int *)((int)param_1 + 100) - *(int *)((int)param_1 + 0x60)) / 0x4c != 0) {
      local_24 = 0;
      do {
        iVar5 = *(int *)((int)fVar4 + 0x60);
        if ((*(int *)(local_24 + 0x20 + iVar5) == 0) &&
           (local_18 = 0,
           (*(int *)(local_24 + 0x28 + iVar5) - *(int *)(local_24 + 0x24 + iVar5)) / 0x74 != 0)) {
          local_14 = 0;
          do {
            piVar3 = *(int **)(*(int *)(local_24 + 0x24 + iVar5) + 0x10 + local_14);
            if (piVar3[5] == 7) {
              fVar6 = (float10)(**(code **)(*piVar3 + 0x14))();
              param_1 = (float)fVar6;
              if (0.0 <= param_1) {
                fVar8 = 1.0;
                if (1.0 < param_1) goto LAB_004ba15b;
              }
              else {
                fVar8 = 0.0;
LAB_004ba15b:
                param_1 = fVar8;
              }
              fVar6 = (float10)(**(code **)(*piVar3 + 0x24))();
              fVar7 = (float10)(**(code **)(*piVar3 + 0x14))();
              fVar8 = (float)(fVar7 + (float10)(float)fVar6);
              if (0.0 <= fVar8) {
                fVar9 = 1.0;
                if (fVar8 <= 1.0) {
                  fVar9 = fVar8;
                }
              }
              else {
                fVar9 = 0.0;
              }
              if ((fVar1 < fVar9) && (param_1 < fVar2)) {
                if (fVar1 <= param_1) {
                  if (fVar9 <= fVar2) {
                    FUN_0047f22c((int)(piVar3 + 0x17));
                    piVar3[0x8d] = 0;
                    goto LAB_004ba2c6;
                  }
                  fVar7 = (float10)(**(code **)(*piVar3 + 0x18))();
                  fVar8 = ABS(fVar2) - ABS(param_1);
                  fVar6 = (float10)(**(code **)(*piVar3 + 0x28))();
                  piVar3[0x89] = (int)param_1;
                }
                else {
                  fVar7 = (float10)(**(code **)(*piVar3 + 0x18))();
                  fVar8 = ABS(fVar9) - ABS(fVar1);
                  fVar6 = (float10)(**(code **)(*piVar3 + 0x28))();
                  piVar3[0x89] = (int)fVar1;
                }
                piVar3[0x8a] = (int)(float)fVar7;
                piVar3[0x8b] = (int)ABS(fVar8);
                piVar3[0x8c] = (int)(float)fVar6;
                piVar3[0x8d] = 1;
              }
              FUN_0047f22c((int)(piVar3 + 0x17));
            }
LAB_004ba2c6:
            iVar5 = *(int *)((int)fVar4 + 0x60);
            local_18 = local_18 + 1;
            local_14 = local_14 + 0x74;
          } while (local_18 <
                   (uint)((*(int *)(local_24 + 0x28 + iVar5) - *(int *)(local_24 + 0x24 + iVar5)) /
                         0x74));
        }
        local_1c = local_1c + 1;
        local_24 = local_24 + 0x4c;
      } while (local_1c < (uint)((*(int *)((int)fVar4 + 100) - *(int *)((int)fVar4 + 0x60)) / 0x4c))
      ;
    }
  }
  return;
}

