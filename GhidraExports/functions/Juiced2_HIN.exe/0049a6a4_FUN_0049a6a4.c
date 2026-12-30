// FUN_0049a6a4 at 0049a6a4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0049a6a4(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int extraout_ECX;
  int iVar4;
  int iVar5;
  int *extraout_EDX;
  int *piVar6;
  float10 fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  int local_28;
  char local_18;
  int *local_14;
  int local_10;
  float local_c;
  float local_8;
  
  *(byte *)(param_1 + 4) = *(byte *)(param_1 + 4) & 0xf9;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  iVar4 = **(int **)(param_1 + 0x20);
  piVar6 = *(int **)(iVar4 + 0x310);
  piVar2 = (int *)*piVar6;
  local_10 = 0;
  if (piVar2 != piVar6) {
    iVar5 = 0;
    do {
      iVar1 = piVar2[2];
      if (*(int *)(iVar1 + 0x28) != 0) {
        fVar11 = *(float *)(iVar1 + 0x10);
        fVar10 = *(float *)(iVar1 + 0xc);
        fVar8 = *(float *)(iVar4 + 0x2b8);
        puVar3 = (undefined4 *)(DAT_007a72b0 + iVar5);
        if (puVar3 != (undefined4 *)0x0) {
          fVar12 = *(float *)(iVar1 + 8);
          *puVar3 = 0;
          puVar3[1] = iVar4;
          puVar3[2] = iVar1;
          puVar3[3] = (fVar12 + fVar11) - fVar8;
          puVar3[4] = 0;
          puVar3[5] = 0xbf800000;
          *(undefined1 *)(puVar3 + 6) = 1;
        }
        puVar3 = (undefined4 *)(DAT_007a72b0 + iVar5 + 0x1c);
        local_10 = local_10 + 2;
        iVar5 = iVar5 + 0x38;
        if (puVar3 != (undefined4 *)0x0) {
          *puVar3 = 0;
          puVar3[1] = iVar4;
          puVar3[2] = iVar1;
          puVar3[3] = (fVar10 + fVar11) - fVar8;
          puVar3[4] = 0;
          puVar3[5] = 0xbf800000;
          *(undefined1 *)(puVar3 + 6) = 2;
        }
      }
      piVar2 = (int *)*piVar2;
    } while (piVar2 != piVar6);
  }
  puVar3 = (undefined4 *)(local_10 * 0x1c + DAT_007a72b0);
  local_10 = local_10 + 1;
  if (puVar3 != (undefined4 *)0x0) {
    fVar11 = *(float *)(iVar4 + 0x2b8);
    *puVar3 = 0;
    puVar3[1] = iVar4;
    puVar3[2] = 0;
    puVar3[3] = -0.0 - fVar11;
    puVar3[4] = 0;
    puVar3[5] = 0xbf800000;
    *(undefined1 *)(puVar3 + 6) = 0;
  }
  local_14 = (int *)0x0;
  local_8 = 3.4028235e+38;
  if (local_10 != 0) {
    local_c = 0.0;
    do {
      piVar6 = (int *)((int)local_c + DAT_007a72b0);
      FUN_00490ef9();
      fVar11 = (float)piVar6[4];
      fVar10 = 0.5;
      if ((*(int *)(param_1 + 0x28) != 0) &&
         ((FUN_00490e90((undefined4 *)(param_1 + 0x24)), piVar6[2] != local_28 ||
          ((char)piVar6[6] != local_18)))) {
        fVar8 = (*(float *)(param_1 + 0x38) - 0.4) * fVar10;
        if (0.0 <= fVar8) {
          if (1.0 < fVar8) {
            fVar8 = 1.0;
          }
        }
        else {
          fVar8 = 0.0;
        }
        fVar11 = ((1.0 - fVar8) + 1.0) * fVar11;
      }
      fVar12 = 0.0;
      fVar8 = 1.0;
      if (fVar11 < local_8) {
        local_14 = piVar6;
        local_8 = fVar11;
      }
      local_c = (float)((int)local_c + 0x1c);
      local_10 = local_10 + -1;
    } while (local_10 != 0);
    if (local_14 != (int *)0x0) {
      if (param_1 != -0x24) {
        FUN_00490e90(local_14);
      }
      piVar6 = (int *)local_14[2];
      if (piVar6 != (int *)0x0) {
        if (DAT_007a09c0 == 0) {
          fVar11 = (float)local_14[3];
        }
        else {
          fVar11 = -0.0 - *(float *)(iVar4 + 0x2b8);
        }
        fVar10 = ((float)piVar6[9] - fVar10) * fVar10;
        fVar9 = fVar12;
        if ((fVar12 <= fVar10) && (fVar9 = fVar10, fVar8 < fVar10)) {
          fVar9 = fVar8;
        }
        iVar4 = local_14[1];
        fVar10 = (fVar8 - fVar9) * 0.92 + 0.08;
        local_8 = 3.4028235e+38;
        if ((fVar12 <= ((float)piVar6[3] + (float)piVar6[4]) - *(float *)(iVar4 + 0x2b8)) &&
           (((float)piVar6[2] + (float)piVar6[4]) - *(float *)(iVar4 + 0x2b8) <= fVar12)) {
          local_8 = (float)local_14[5];
        }
        if (*local_14 != 0) {
          local_8 = *(float *)(*local_14 + 0x24);
        }
        local_c = fVar8;
        if (local_8 < 2.5) {
          FUN_0048b453();
          if (_DAT_0078a0f4 < ABS(fVar8 * local_8 + (float)local_14[3])) {
            local_c = local_8 * 0.4;
          }
          fVar8 = 1.0;
          iVar4 = extraout_ECX;
          piVar6 = extraout_EDX;
        }
        if ((*(float *)(iVar4 + 0x2c0) < 4.47) &&
           (fVar9 = *(float *)(iVar4 + 0x2c0) * 0.22371365, fVar9 < local_c)) {
          local_c = fVar9;
        }
        if ((fVar12 <= local_c) && (fVar12 = local_c, fVar8 < local_c)) {
          fVar12 = fVar8;
        }
        *(float *)(param_1 + 0x18) = fVar11;
        *(float *)(param_1 + 0xc) = fVar10;
        *(float *)(param_1 + 0x1c) = fVar12;
        if (fVar12 < 0.1) {
          fVar7 = (float10)(**(code **)(*piVar6 + 0x20))();
          iVar4 = *(int *)(param_1 + 0x20);
          if ((*(int *)(iVar4 + 0x48) == 0) || ((float)fVar7 < *(float *)(iVar4 + 0x4c))) {
            *(float *)(iVar4 + 0x4c) = (float)fVar7;
            *(undefined4 *)(*(int *)(param_1 + 0x20) + 0x48) = 1;
          }
        }
      }
    }
  }
  return;
}

