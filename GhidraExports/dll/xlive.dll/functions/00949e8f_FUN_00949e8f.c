// FUN_00949e8f at 00949e8f

void FUN_00949e8f(float param_1,float param_2)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  float10 fVar10;
  float local_c;
  float local_8;
  
  iVar6 = (int)param_1;
  if ((*(byte *)((int)param_1 + 4) & 1) == 0) {
    uVar1 = *(uint *)((int)param_1 + 0x38);
    if ((uVar1 & 1) != 0) {
      fVar2 = (float)(*(int *)((int)param_1 + 8) + *(int *)((int)param_1 + 0x3c)) * 16.666666;
      *(float *)((int)param_1 + 0x4c) = fVar2;
      uVar7 = FUN_0094931b(param_1,0,fVar2 - 0.2);
      param_2 = 0.0;
      *(undefined4 *)((int)param_1 + 0x40) = uVar7;
      *(uint *)((int)param_1 + 0x38) = uVar1 & 0xfffffffe;
      *(undefined4 *)((int)param_1 + 0x3c) = 0;
    }
    local_c = (float)*(int *)((int)param_1 + 8) * 16.666666;
    local_8 = (float)*(int *)((int)param_1 + 0xc) * 16.666666;
    if (local_8 < 0.0) {
      local_8 = (float)*(int *)((int)param_1 + 0x34) * 16.666666;
    }
    if (ABS(local_8 - local_c) < 0.1) {
      param_2 = 0.0;
    }
    bVar4 = true;
    bVar5 = false;
    do {
      iVar9 = 0;
      if (*(int *)(iVar6 + 0x40) < 0) {
        uVar7 = FUN_0094931b(iVar6,0,*(undefined4 *)(iVar6 + 0x4c));
        *(undefined4 *)(iVar6 + 0x40) = uVar7;
      }
      param_1 = param_2;
      if (-1 < *(int *)(iVar6 + 0x40)) {
        iVar8 = *(int *)(*(int *)(iVar6 + 0x24) + 4 + *(int *)(iVar6 + 0x40) * 0x10);
        fVar2 = (float)iVar8;
        if (iVar8 < 0) {
          fVar2 = fVar2 + 4.2949673e+09;
        }
        fVar2 = fVar2 * 16.666666;
        if (((*(float *)(iVar6 + 0x4c) < fVar2 != (*(float *)(iVar6 + 0x4c) == fVar2)) &&
            ((float)iVar8 * 16.666666 < *(float *)(iVar6 + 0x4c) + param_2)) &&
           (param_1 = fVar2 - *(float *)(iVar6 + 0x4c), param_1 < 0.1)) {
          param_1 = 0.0;
        }
      }
      fVar2 = *(float *)(iVar6 + 0x4c) + param_1;
      *(float *)(iVar6 + 0x4c) = fVar2;
      if (local_8 - 0.1 < fVar2 != (local_8 - 0.1 == fVar2)) {
        param_1 = param_1 - (fVar2 - local_8);
        if (param_1 < 0.1) {
          param_1 = 0.0;
        }
        *(float *)(iVar6 + 0x4c) = local_8;
      }
      iVar8 = 0;
      if (0 < *(int *)(iVar6 + 0x1c)) {
        do {
          FUN_00949e3b(*(int *)(iVar6 + 0x20) + iVar9,param_1);
          iVar8 = iVar8 + 1;
          iVar9 = iVar9 + 0x44;
        } while (iVar8 < *(int *)(iVar6 + 0x1c));
      }
      if ((bVar4) && ((*(byte *)(iVar6 + 4) & 2) != 0)) {
        FUN_00949876(iVar6,0x14);
        *(uint *)(iVar6 + 4) = *(uint *)(iVar6 + 4) & 0xfffffffd;
        bVar4 = false;
      }
      if ((-1 < *(int *)(iVar6 + 0x18)) &&
         (fVar3 = (float)*(int *)(iVar6 + 0x18) * 16.666666 - 0.1,
         fVar3 < *(float *)(iVar6 + 0x4c) != (fVar3 == *(float *)(iVar6 + 0x4c)))) {
        bVar5 = true;
      }
      if (*(int *)(iVar6 + 0x44) != 0) {
        *(undefined4 *)(iVar6 + 4) = 1;
        *(undefined4 *)(iVar6 + 0x44) = 0;
      }
      iVar9 = *(int *)(iVar6 + 0x40);
      if (-1 < iVar9) {
        iVar8 = iVar9 * 0x10 + *(int *)(iVar6 + 0x24);
        fVar3 = (float)*(int *)(iVar8 + 4);
        if (*(int *)(iVar8 + 4) < 0) {
          fVar3 = fVar3 + 4.2949673e+09;
        }
        fVar3 = fVar3 * 16.666666 - 0.1;
        if (fVar3 < *(float *)(iVar6 + 0x4c) != (fVar3 == *(float *)(iVar6 + 0x4c))) {
          *(int *)(iVar6 + 0x40) = iVar9 + 1;
          if (*(int *)(iVar6 + 0x28) <= iVar9 + 1) {
            *(undefined4 *)(iVar6 + 0x40) = 0xffffffff;
          }
          if (*(int *)(iVar8 + 8) == 1) {
            if (*(int *)(iVar6 + 0x48) == 0) {
              *(undefined4 *)(iVar6 + 4) = 1;
            }
            else {
              *(undefined4 *)(iVar6 + 0x48) = 0;
            }
          }
          else if (*(int *)(iVar8 + 8) - 2U < 3) {
            iVar9 = *(int *)(iVar8 + 0xc);
            if ((-1 < iVar9) && (iVar9 < *(int *)(iVar6 + 0x28))) {
              uVar7 = *(undefined4 *)(*(int *)(iVar6 + 0x24) + 4 + iVar9 * 0x10);
              fVar10 = (float10)FUN_0094938b(iVar6,uVar7,uVar7,*(undefined4 *)(iVar6 + 0x34),1,0);
              local_c = (float)(fVar10 * (float10)*(int *)(iVar6 + 8));
              *(float *)(iVar6 + 0x4c) = local_c;
              uVar7 = FUN_0094931b(iVar6,0,local_c - 0.2);
              *(uint *)(iVar6 + 0x38) = *(uint *)(iVar6 + 0x38) & 0xfffffffe;
              *(undefined4 *)(iVar6 + 0x40) = uVar7;
              local_8 = (float)*(int *)(iVar6 + 0xc) * 16.666666;
              if (local_8 < 0.0) {
                local_8 = (float)*(int *)(iVar6 + 0x34) * 16.666666;
              }
            }
            if (*(int *)(iVar8 + 8) == 4) {
              *(undefined4 *)(iVar6 + 0x44) = 1;
            }
            else if (*(int *)(iVar8 + 8) == 3) {
              *(undefined4 *)(iVar6 + 0x48) = 1;
            }
          }
        }
      }
      if ((local_8 < fVar2 != (local_8 == fVar2)) && (*(int *)(iVar6 + 0x10) != 0)) {
        *(float *)(iVar6 + 0x4c) = local_c;
      }
      if (bVar5) {
        FUN_00949876(iVar6,0xf);
        return;
      }
      if ((*(byte *)(iVar6 + 4) & 1) != 0) {
        return;
      }
      if (param_1 < 0.1) {
        param_1 = 0.1;
      }
      param_2 = param_2 - param_1;
    } while (0.1 < param_2);
  }
  return;
}

