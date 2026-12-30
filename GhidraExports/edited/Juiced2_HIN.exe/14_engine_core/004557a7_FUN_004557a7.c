// FUN_004557a7 at 004557a7

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_004557a7(void *this,int param_1)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int extraout_ECX;
  uint uVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  int local_20;
  int local_1c;
  float local_14;
  
  iVar2 = *(int *)(DAT_007a08e8 + 0x48);
  if (*(int *)((int)this + 0x20) == param_1) {
    piVar4 = *(int **)(iVar2 + 0x28);
    local_14 = 0.0;
    local_1c = 0;
    if (0 < (int)(piVar4[1] - *piVar4 & 0xfffffffcU)) {
      local_20 = 0;
      do {
        iVar9 = DAT_007a08e8;
        iVar3 = FUN_004154ab(*(int *)(DAT_007a08e8 + 0x3a4),local_1c);
        if (*(int *)(iVar9 + 0x428) == 0) {
          local_14 = *(float *)(*(int *)(iVar3 + 0x1a8) + 0x10c0) /
                     *(float *)(*(int *)(iVar3 + 0x1a8) + 0x10c4);
          if (*(int *)(iVar3 + 0x5c) == 0) {
            local_1c = local_1c * 0x54;
            *(undefined4 *)((int)this + 0xc) = 1;
            FUN_0047f22c(*(int *)(*(int *)((int)this + 0x24) + 0x14 + local_1c) + 0x5c);
            FUN_0047f22c(*(int *)(*(int *)((int)this + 0x24) + 0x18 + local_1c) + 0x5c);
            FUN_0047f22c(*(int *)(*(int *)((int)this + 0x24) + 0x1c + local_1c) + 0x5c);
            return;
          }
          *(undefined4 *)((int)this + 0xc) = 0;
          FUN_0047f22c(*(int *)(*(int *)((int)this + 0x24) + 0x14 + local_20) + 0x5c);
          *(undefined4 *)(*(int *)(*(int *)((int)this + 0x24) + 0x14 + local_20) + 0x170) =
               0x3f800000;
          FUN_0047f22c(*(int *)(*(int *)((int)this + 0x24) + 0x18 + local_20) + 0x5c);
          FUN_0047f22c(*(int *)(*(int *)((int)this + 0x24) + 0x1c + local_20) + 0x5c);
          uVar6 = _DAT_007d64dc & 1;
          *(float *)(*(int *)(*(int *)((int)this + 0x24) + 0x18 + local_20) + 0x170) = local_14;
          if (uVar6 == 0) {
            _DAT_007d64dc = _DAT_007d64dc | 1;
            DAT_007d64d8 = 0.08959357;
          }
          fVar7 = DAT_007d64d8;
          fVar8 = local_14 * _DAT_0078b25c + _DAT_0078b260;
          *(float *)(*(int *)(*(int *)((int)this + 0x24) + 0x1c + local_20) + 0x18c) =
               fVar8 - DAT_007d64d8;
          *(float *)(*(int *)(*(int *)((int)this + 0x24) + 0x1c + local_20) + 400) = fVar7 + fVar8;
        }
        else {
          if (*(int *)(iVar3 + 0x5c) == 0) {
            FUN_0044f707(1);
            *(undefined4 *)((int)this + 0xc) = 1;
            return;
          }
          FUN_0044f707(0);
          uVar6 = 0;
          *(undefined4 *)((int)this + 0xc) = 0;
          piVar4 = (int *)(*(int *)((int)this + 0x24) + local_20);
          if (*(int *)(iVar3 + 0x98) == 2) {
            if (piVar4[1] - *piVar4 >> 2 != 0) {
              do {
                FUN_0047f22c(*(int *)(*(int *)(*(int *)((int)this + 0x24) + local_20) + uVar6 * 4) +
                             0x5c);
                piVar4 = (int *)(*(int *)((int)this + 0x24) + local_20);
                uVar6 = uVar6 + 1;
              } while (uVar6 < (uint)(piVar4[1] - *piVar4 >> 2));
            }
          }
          else {
            if (piVar4[1] - *piVar4 >> 2 != 0) {
              do {
                FUN_0047f22c(*(int *)(*(int *)(*(int *)((int)this + 0x24) + local_20) + uVar6 * 4) +
                             0x5c);
                piVar4 = (int *)(*(int *)((int)this + 0x24) + local_20);
                uVar6 = uVar6 + 1;
              } while (uVar6 < (uint)(piVar4[1] - *piVar4 >> 2));
            }
            local_14 = *(float *)(*(int *)(iVar3 + 0x1a8) + 0x10c0) /
                       *(float *)(*(int *)(iVar3 + 0x1a8) + 0x10c4);
            *(float *)(*(int *)(*(int *)((int)this + 0x24) + 0x18 + local_20) + 0x170) = local_14;
            iVar9 = DAT_007a08e8;
            if (*(int *)(iVar3 + 0x84) == 0) {
              FUN_0047f22c(*(int *)(*(int *)((int)this + 0x24) + 0x18 + local_20) + 0x5c);
              FUN_0047f22c(*(int *)(*(int *)((int)this + 0x24) + 0x3c + local_20) + 0x5c);
              iVar9 = DAT_007a08e8;
            }
            else {
              pfVar1 = (float *)(*(int *)((int)this + 0x24) + 0x44 + local_20);
              *pfVar1 = *pfVar1 - *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24);
              pfVar1 = (float *)(*(int *)((int)this + 0x24) + 0x44 + local_20);
              if (*pfVar1 <= 0.0 && *pfVar1 != 0.0) {
                *pfVar1 = 0.1;
              }
              FUN_0047f22c(*(int *)(*(int *)((int)this + 0x24) + local_20 + 0x3c) + 0x5c);
            }
            if (*(int *)(*(int *)((int)this + 0x24) + 0x40 + local_20) != 0) {
              iVar5 = FUN_0045d794();
              if (iVar5 == 0) {
                FUN_0047f22c(extraout_ECX + 0x5c);
                *(undefined4 *)(*(int *)((int)this + 0x24) + 0x50 + local_20) = 0;
              }
              else {
                FUN_0047f22c(extraout_ECX + 0x5c);
                FUN_00418ad5(*(int *)(*(int *)((int)this + 0x24) + local_20 + 0x40));
                iVar5 = *(int *)((int)this + 0x24) + local_20;
                fVar7 = *(float *)(*(int *)(iVar9 + 4) + 0x24) * 2.0;
                if (*(float *)(iVar5 + 0x4c) == 0.0) {
                  *(float *)(iVar5 + 0x48) = *(float *)(iVar5 + 0x48) - fVar7;
                }
                else {
                  *(float *)(iVar5 + 0x48) = fVar7 + *(float *)(iVar5 + 0x48);
                }
                iVar9 = *(int *)((int)this + 0x24) + local_20;
                if ((1.0 < *(float *)(iVar9 + 0x48)) || (*(float *)(iVar9 + 0x48) < 0.0)) {
                  *(float *)(iVar9 + 0x4c) = 1.0 - *(float *)(iVar9 + 0x4c);
                }
                if (*(int *)(*(int *)((int)this + 0x24) + 0x50 + local_20) == 0) {
                  FUN_005520a0(0,0);
                  *(undefined4 *)(*(int *)((int)this + 0x24) + 0x50 + local_20) = 1;
                }
              }
            }
          }
        }
        iVar5 = *(int *)((int)this + 0x24) + local_20;
        iVar9 = *(int *)(iVar5 + 0x38);
        if (((*(int *)(iVar5 + 0x20) != 0) && (*(int *)(iVar5 + 0x24) != 0)) &&
           (*(int *)(iVar5 + 0x28) != 0)) {
          if (*(int *)(iVar3 + 100) == 0) {
            iVar9 = *(int *)(iVar5 + 0x2c);
            if (local_14 < 1.0) {
              if (local_14 < 0.66) {
                if (local_14 < 0.33) {
                  if (local_14 <= 0.0) {
                    if (iVar9 != 0) {
                      FUN_0047f22c(iVar9 + 0x5c);
                    }
                    FUN_0047f22c(*(int *)(*(int *)((int)this + 0x24) + 0x28 + local_20) + 0x5c);
                    FUN_0047f22c(*(int *)(*(int *)((int)this + 0x24) + 0x24 + local_20) + 0x5c);
                    FUN_0047f22c(*(int *)(*(int *)((int)this + 0x24) + 0x20 + local_20) + 0x5c);
                    iVar9 = 0;
                  }
                  else {
                    if (iVar9 != 0) {
                      FUN_0047f22c(iVar9 + 0x5c);
                    }
                    FUN_0047f22c(*(int *)(*(int *)((int)this + 0x24) + 0x28 + local_20) + 0x5c);
                    FUN_0047f22c(*(int *)(*(int *)((int)this + 0x24) + 0x24 + local_20) + 0x5c);
                    FUN_0047f22c(*(int *)(*(int *)((int)this + 0x24) + 0x20 + local_20) + 0x5c);
                    iVar9 = 1;
                  }
                }
                else {
                  if (iVar9 != 0) {
                    FUN_0047f22c(iVar9 + 0x5c);
                  }
                  FUN_0047f22c(*(int *)(*(int *)((int)this + 0x24) + 0x28 + local_20) + 0x5c);
                  FUN_0047f22c(*(int *)(*(int *)((int)this + 0x24) + 0x24 + local_20) + 0x5c);
                  FUN_0047f22c(*(int *)(*(int *)((int)this + 0x24) + 0x20 + local_20) + 0x5c);
                  iVar9 = 2;
                }
              }
              else {
                if (iVar9 != 0) {
                  FUN_0047f22c(iVar9 + 0x5c);
                }
                FUN_0047f22c(*(int *)(*(int *)((int)this + 0x24) + 0x28 + local_20) + 0x5c);
                FUN_0047f22c(*(int *)(*(int *)((int)this + 0x24) + 0x24 + local_20) + 0x5c);
                FUN_0047f22c(*(int *)(*(int *)((int)this + 0x24) + 0x20 + local_20) + 0x5c);
                iVar9 = 3;
              }
            }
            else {
              if (iVar9 != 0) {
                FUN_0047f22c(iVar9 + 0x5c);
              }
              iVar9 = 4;
            }
          }
          piVar4 = (int *)(*(int *)((int)this + 0x24) + 0x38 + local_20);
          if (*piVar4 != iVar9) {
            *piVar4 = iVar9;
          }
          iVar9 = *(int *)((int)this + 0x24) + local_20;
          if (*(int *)(iVar9 + 0x38) == 4) {
            FUN_0047f22c(*(int *)(iVar9 + 0x28) + 0x5c);
            FUN_0047f22c(*(int *)(*(int *)((int)this + 0x24) + 0x20 + local_20) + 0x5c);
            FUN_0047f22c(*(int *)(*(int *)((int)this + 0x24) + 0x24 + local_20) + 0x5c);
            piVar4 = (int *)(*(int *)((int)this + 0x24) + 0x34 + local_20);
            *piVar4 = 1 - *piVar4;
          }
        }
        piVar4 = (int *)(iVar3 + 0x78);
        if (*piVar4 == 1) {
          *piVar4 = 0;
        }
        if (*piVar4 == 2) {
          *piVar4 = 0;
        }
        piVar4 = *(int **)(iVar2 + 0x28);
        local_1c = local_1c + 1;
        local_20 = local_20 + 0x54;
      } while (local_1c < piVar4[1] - *piVar4 >> 2);
    }
  }
  return;
}

