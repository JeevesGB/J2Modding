// FUN_0094991a at 0094991a

void FUN_0094991a(uint *param_1,float param_2)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  undefined1 *puVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  float10 fVar11;
  undefined1 local_30 [20];
  int *local_1c;
  float local_18;
  int local_14;
  int local_10;
  uint local_c;
  float local_8;
  
  puVar4 = param_1;
  uVar6 = param_1[7];
  if ((int)uVar6 < 1) {
    return;
  }
  local_8 = (float)(int)param_1[1] * 16.666666;
  fVar2 = (float)(int)param_1[2] * 16.666666;
  if ((float)(int)param_1[2] * 16.666666 < 0.0) {
    fVar2 = (float)(int)param_1[9] * 16.666666;
  }
  param_1 = (uint *)fVar2;
  local_c = puVar4[5];
  local_14 = 0;
  local_10 = 1;
  if ((-1 < (int)local_c) &&
     (fVar2 = (float)(int)local_c * 16.666666 - 0.1, fVar2 < param_2 != (fVar2 == param_2))) {
    local_14 = 1;
  }
  fVar2 = param_2;
  if (param_2 <= (float)param_1 + 0.1) {
LAB_009499da:
    puVar4[0xc] = (uint)fVar2;
  }
  else {
    if (puVar4[3] == 0) {
      local_10 = 0;
      fVar2 = (float)param_1;
      goto LAB_009499da;
    }
    fVar3 = ((local_8 + param_2) - (float)param_1) - 16.666666;
    puVar4[0xc] = (uint)fVar3;
    fVar2 = local_8;
    if (fVar3 < local_8) goto LAB_009499da;
  }
  iVar10 = uVar6 - 1;
  if (-1 < iVar10) {
    uVar6 = puVar4[8];
    piVar8 = (int *)(iVar10 * 0x1c + uVar6);
    iVar9 = iVar10;
    do {
      fVar2 = (float)*piVar8;
      if (*piVar8 < 0) {
        fVar2 = fVar2 + 4.2949673e+09;
      }
      if (fVar2 * 16.666666 - 0.1 <= (float)puVar4[0xc]) {
        uVar1 = puVar4[7];
        iVar5 = iVar9 + 1;
        if ((int)uVar1 <= iVar9 + 1) {
          iVar5 = iVar10;
        }
        if ((((-1 < iVar9) && (iVar9 < (int)uVar1)) && (-1 < iVar5)) && (iVar5 < (int)uVar1)) {
          iVar10 = iVar9 * 0x1c;
          local_1c = (int *)(iVar10 + uVar6);
          if (iVar5 == iVar9) {
LAB_00949ab3:
            param_1 = (uint *)0x0;
          }
          else {
            iVar9 = *local_1c;
            fVar2 = (float)iVar9;
            if (iVar9 < 0) {
              fVar2 = fVar2 + 4.2949673e+09;
            }
            iVar9 = *(int *)(uVar6 + iVar5 * 0x1c) - iVar9;
            fVar3 = (float)iVar9;
            if (iVar9 < 0) {
              fVar3 = fVar3 + 4.2949673e+09;
            }
            param_1 = (uint *)(((float)puVar4[0xc] - fVar2 * 16.666666) / (fVar3 * 16.666666));
            if ((float)param_1 < 0.0) goto LAB_00949ab3;
          }
          if (local_1c[1] == 2) {
            fVar11 = (float10)FUN_0094927f(local_1c + 4,param_1);
            param_1 = (uint *)(float)fVar11;
          }
          iVar9 = 0;
          local_c = 0;
          if ((int)puVar4[0xd] < 1) goto LAB_00949bd1;
          local_8 = 0.0;
          goto LAB_00949aeb;
        }
        break;
      }
      iVar9 = iVar9 + -1;
      piVar8 = piVar8 + -7;
    } while (-1 < iVar9);
  }
LAB_00949a1a:
  if (local_14 != 0) {
    FUN_00949810(puVar4,0xf);
  }
  return;
LAB_00949aeb:
  do {
    FUN_0093ce6c(local_30);
    if ((**(byte **)((int)local_8 + 4 + puVar4[0xe]) & 0x20) == 0) {
LAB_00949b49:
      uVar6 = puVar4[8];
      if (local_1c[1] == 1) {
LAB_00949b83:
        puVar7 = (undefined1 *)(*(int *)(uVar6 + 0x18 + iVar10) + iVar9);
      }
      else {
        iVar5 = FUN_0094950b(local_30,param_1);
        if (iVar5 == 0) {
          uVar6 = puVar4[8];
          goto LAB_00949b83;
        }
        puVar7 = local_30;
      }
      piVar8 = (int *)(puVar4[0xe] + (int)local_8);
      if ((int *)*piVar8 == (int *)0x0) {
        FUN_00942338(puVar4[6],*(undefined4 *)(piVar8[1] + 4),piVar8[2],puVar7);
      }
      else {
        (**(code **)(*(int *)*piVar8 + 0x14))();
      }
    }
    else if (local_10 != 0) {
      fVar2 = (float)*(int *)(puVar4[8] + iVar10);
      if (*(int *)(puVar4[8] + iVar10) < 0) {
        fVar2 = fVar2 + 4.2949673e+09;
      }
      local_18 = ABS((float)puVar4[0xc] - fVar2 * 16.666666);
      if (local_18 < 0.1 != (local_18 == 0.1)) goto LAB_00949b49;
    }
    FUN_0093d24e(local_30);
    local_c = local_c + 1;
    local_8 = (float)((int)local_8 + 0xc);
    iVar9 = iVar9 + 0x14;
  } while ((int)local_c < (int)puVar4[0xd]);
LAB_00949bd1:
  if ((*puVar4 & 2) != 0) {
    FUN_00949810(puVar4,0x14);
    *puVar4 = *puVar4 & 0xfffffffd;
  }
  goto LAB_00949a1a;
}

