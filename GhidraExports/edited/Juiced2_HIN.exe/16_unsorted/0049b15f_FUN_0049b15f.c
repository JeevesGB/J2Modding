// FUN_0049b15f at 0049b15f

void __fastcall FUN_0049b15f(int param_1)

{
  float fVar1;
  float fVar2;
  byte bVar3;
  int iVar4;
  int *piVar5;
  bool bVar6;
  int iVar7;
  int *piVar8;
  float fVar9;
  float local_28;
  float local_18;
  uint local_14;
  undefined4 local_10;
  float local_c;
  
  bVar3 = *(byte *)(param_1 + 4);
  local_10 = *(undefined4 *)(param_1 + 0x14);
  *(byte *)(param_1 + 4) = bVar3 & 0xf9;
  local_14 = bVar3 >> 1 & 1;
  local_28 = 3.4028235e+38;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (*(int *)(param_1 + 0x24) != -1) {
    bVar6 = false;
    iVar4 = **(int **)(param_1 + 0x20);
    if (*(int *)(param_1 + 0x24) != 1) {
      fVar1 = *(float *)(*(int *)(*(int *)(iVar4 + 0xc) + 0x10) + 0x40);
      piVar8 = *(int **)(iVar4 + 0x1e4);
      if (piVar8 != *(int **)(iVar4 + 0x1e8)) {
        do {
          piVar5 = (int *)*piVar8;
          iVar7 = FUN_0048c903(*(int *)(*(int *)(*piVar5 + 0x14) + 0x270) + 0x210);
          fVar2 = (float)piVar5[5];
          fVar9 = 0.0;
          if ((fVar2 < 0.0) || (fVar1 * 0.45 < fVar2)) break;
          if (iVar7 < *(int *)(param_1 + 0x24)) {
            if (fVar2 <= 0.0) {
              if (0.0 <= local_28) {
                local_28 = 0.0;
              }
            }
            else {
              FUN_0048b23b((void *)*piVar5,&local_18);
              if (fVar9 < 1.5) {
                if (fVar9 < 0.1) {
                  fVar9 = 0.1;
                }
                local_c = local_18 / fVar9 +
                          *(float *)(*(int *)(*(int *)(iVar4 + 0x14) + 0x1a8) + 0xe88);
                if (local_14 == 0) {
                  FUN_00488dfe();
                }
                else {
                  FUN_00488e96(local_10);
                }
                if (fVar9 <= local_28) {
                  local_28 = fVar9;
                }
              }
              bVar6 = true;
            }
          }
          piVar8 = piVar8 + 1;
        } while (piVar8 != *(int **)(iVar4 + 0x1e8));
      }
      piVar8 = *(int **)(iVar4 + 0x1e8);
      if (piVar8 != *(int **)(iVar4 + 0x1e4)) {
        do {
          piVar8 = piVar8 + -1;
          piVar5 = (int *)*piVar8;
          iVar7 = FUN_0048c903(*(int *)(*(int *)(*piVar5 + 0x14) + 0x270) + 0x210);
          fVar1 = (float)piVar5[5];
          if ((0.0 < fVar1) || (fVar1 < -5000.0)) break;
          if ((iVar7 < *(int *)(param_1 + 0x24)) && (0.0 <= local_28)) {
            local_28 = 0.0;
          }
        } while (piVar8 != *(int **)(iVar4 + 0x1e4));
      }
      if (local_28 < 3.4028235e+38) {
        *(float *)(param_1 + 0x14) = local_28;
        *(undefined4 *)(param_1 + 0x10) = 0x3f800000;
      }
    }
    iVar7 = *(int *)(param_1 + 0x24);
    piVar8 = FUN_0048c91d(iVar4 + 0x210,8);
    if (0.0 < local_28) {
      if (bVar6) {
        *(byte *)(piVar8 + 1) = *(byte *)(piVar8 + 1) & 0xfe;
      }
    }
    else {
      *(byte *)(piVar8 + 1) = iVar7 == 0 | *(byte *)(piVar8 + 1) & 0xfe;
    }
  }
  return;
}

