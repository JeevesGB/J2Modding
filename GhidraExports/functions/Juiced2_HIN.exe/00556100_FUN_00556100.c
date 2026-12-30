// FUN_00556100 at 00556100

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_00556100(void *this,int *param_1)

{
  int *piVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint extraout_EDX;
  uint uVar8;
  uint uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  ulonglong uVar13;
  int local_30;
  int local_1c;
  
  iVar4 = FUN_00546f40(this,param_1);
  if (iVar4 == 0) {
    return 0;
  }
  if ((*(uint *)((int)this + 0x154) & 0x800) == 0) {
    FUN_00555d80(param_1);
  }
  uVar6 = *(uint *)((int)this + 0x154);
  if (((uVar6 & 0x800) != 0) &&
     (1 < (uint)(*(int *)((int)this + 0x1a4) - *(int *)((int)this + 0x1a0) >> 2))) {
    iVar4 = (*(int *)((int)this + 0x1a4) - *(int *)((int)this + 0x1a0) >> 2) + -1;
    if ((*(int *)((int)this + 0x1c4) == iVar4) && (*(int *)((int)this + 0x1c8) == -1)) {
      if ((float)iVar4 <= *(float *)((int)this + 500)) goto LAB_0055622f;
      iVar4 = (*(int *)((int)this + 0x1a4) - *(int *)((int)this + 0x1a0) >> 2) + (uVar6 >> 3 & 1);
      fVar10 = (float)iVar4;
      if (iVar4 < 0) {
        fVar10 = fVar10 + 4.2949673e+09;
      }
      fVar10 = fVar10 + *(float *)((int)this + 500);
    }
    else {
      if (((*(int *)((int)this + 0x1c4) != 0) || (*(int *)((int)this + 0x1c8) != 1)) ||
         (*(float *)((int)this + 500) <= 0.0)) goto LAB_0055622f;
      iVar4 = (*(int *)((int)this + 0x1a4) - *(int *)((int)this + 0x1a0) >> 2) + (uVar6 >> 3 & 1);
      fVar10 = (float)iVar4;
      if (iVar4 < 0) {
        fVar10 = fVar10 + 4.2949673e+09;
      }
      fVar10 = *(float *)((int)this + 500) - fVar10;
    }
    *(float *)((int)this + 500) = fVar10;
  }
LAB_0055622f:
  fVar10 = (float)*(int *)((int)this + 0x1c4) - *(float *)((int)this + 500);
  *(float *)((int)this + 0x268) = fVar10;
  fVar10 = fVar10 * 0.19999999;
  *(float *)((int)this + 0x26c) = fVar10;
  *(float *)((int)this + 500) = *(float *)((int)this + 500) + fVar10;
  if ((0.01 < fVar10) || (fVar10 < -0.01)) {
    uVar6 = uVar6 | 0x10;
  }
  else {
    uVar6 = uVar6 & 0xffffffef;
  }
  *(uint *)((int)this + 0x154) = uVar6;
  fVar11 = *(float *)(*(int *)(*(int *)((int)this + 0x3c) + 0xcc) + 0x16c) * _DAT_0078f294 +
           *(float *)((int)this + 0x210);
  *(float *)((int)this + 0x210) = fVar11;
  iVar4 = *(int *)((int)this + 0x1a4) - *(int *)((int)this + 0x1a0) >> 2;
  fVar10 = (float)iVar4;
  if (iVar4 < 0) {
    fVar10 = fVar10 + 4.2949673e+09;
  }
  if (fVar10 < fVar11) {
    iVar4 = *(int *)((int)this + 0x1a4) - *(int *)((int)this + 0x1a0) >> 2;
    fVar10 = (float)iVar4;
    if (iVar4 < 0) {
      fVar10 = fVar10 + 4.2949673e+09;
    }
    *(float *)((int)this + 0x210) = fVar10;
  }
  *(undefined4 *)((int)this + 0x23c) = 0;
  if ((*(int *)((int)this + 0x1a4) - *(int *)((int)this + 0x1a0) >> 2) +
      (*(uint *)((int)this + 0x154) >> 3 & 1) != 0) {
    do {
      if (*(uint *)((int)this + 0x23c) <
          (uint)(*(int *)((int)this + 0x1a4) - *(int *)((int)this + 0x1a0) >> 2)) {
        iVar4 = *(int *)(*(int *)((int)this + 0x1a0) + *(uint *)((int)this + 0x23c) * 4);
      }
      else {
        iVar4 = *(int *)((int)this + 0x1c0);
      }
      if (iVar4 != 0) {
        InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar4 + 4) + 4) + 8 + iVar4));
        uVar6 = *(uint *)((int)this + 0x154);
        uVar9 = uVar6 >> 0xb & 1;
        local_30 = 1;
        bVar3 = false;
        if (uVar9 == 0) {
          iVar7 = *(int *)((int)this + 0x23c);
          fVar10 = (float)iVar7;
          if (iVar7 < 0) {
            fVar10 = fVar10 + 4.2949673e+09;
          }
          if ((fVar10 <= (float)*(int *)((int)this + 0x1c4) + 20.0) &&
             ((float)*(int *)((int)this + 0x1c4) - 20.0 <= fVar10)) {
LAB_005565e3:
            fVar10 = 0.0;
            *(undefined4 *)((int)this + 0x254) = 0;
            if (uVar9 != 0) {
              iVar7 = local_30;
              if ((uVar6 & 0x8000000) == 0) {
                local_30 = 0;
              }
              else {
                do {
                  local_30 = iVar7;
                  FUN_00558d90(local_30 + -1);
                  fVar11 = DAT_00796800;
                  *(float *)((int)this + 0x254) = fVar10;
                  iVar7 = local_30 + -1;
                } while (fVar11 < fVar10);
              }
              FUN_00558d90(local_30);
              *(float *)((int)this + 0x254) = fVar10;
            }
            do {
              if (((*(uint *)((int)this + 0x154) & 0x8000000) == 0) &&
                 (bVar3 = true,
                 (uint)(*(int *)((int)this + 0x1a4) - *(int *)((int)this + 0x1a0) >> 2) <=
                 *(uint *)((int)this + 0x23c))) break;
              FUN_005581a0(0);
              FUN_00557700();
              FUN_00556790((int)this,param_1);
              FUN_005570d0(param_1);
              if ((*(uint *)((int)this + 0x154) & 0x8000000) != 0) {
                if ((*(uint *)((int)this + 0x154) & 0x800) == 0) break;
                local_30 = local_30 + 1;
                FUN_00558d90(local_30);
                *(float *)((int)this + 0x254) = fVar10;
                if ((1.5707964 <= fVar10) || (fVar10 <= DAT_00796800)) break;
              }
            } while (!bVar3);
            goto LAB_005566da;
          }
          *(int *)((int)this + 0x23c) = iVar7 + 1;
          piVar1 = (int *)(*(int *)(*(int *)(iVar4 + 4) + 4) + 4 + iVar4);
          uVar6 = InterlockedDecrement(piVar1 + 1);
          if ((uVar6 & 0x3fff) != 0) goto LAB_00556713;
          if (0x4000 < (uVar6 & 0x7ffc000)) {
            (**(code **)(*piVar1 + 0xc))();
          }
        }
        else {
          iVar7 = *(int *)((int)this + 0x1a4) - *(int *)((int)this + 0x1a0) >> 2;
          uVar13 = (ulonglong)extraout_EDX << 0x20;
          if (DAT_0078a070 <= *(float *)((int)this + 0x1cc)) {
            fVar10 = *(float *)((int)this + 0x1cc) * 7.853982;
          }
          else {
            *(undefined4 *)((int)this + 0x1cc) = 0x3dcccccd;
            fVar10 = 0.1;
          }
          iVar2 = *(int *)((int)this + 0x1c4);
          fVar11 = 1.5707964 / fVar10 - 0.1;
          iVar5 = *(int *)((int)this + 0x1a4) - *(int *)((int)this + 0x1a0) >> 2;
          fVar10 = (float)iVar5;
          fVar12 = (float)iVar2 + fVar11;
          if (iVar5 < 0) {
            fVar10 = fVar10 + 4.2949673e+09;
          }
          if ((fVar10 < fVar12) && ((uVar6 & 0x8000000) != 0)) {
            uVar8 = uVar6 >> 3 & 1;
            uVar13 = FUN_006bc460((*(int *)((int)this + 0x1a4) - *(int *)((int)this + 0x1a0) >> 2) +
                                  uVar8,uVar8);
          }
          local_1c = (int)uVar13;
          fVar11 = (float)iVar2 - fVar11;
          if ((fVar11 < 0.0) && ((uVar6 & 0x8000000) != 0)) {
            uVar13 = FUN_006bc460(uVar6 >> 3 & 1,(int)(uVar13 >> 0x20));
            iVar7 = (int)uVar13;
          }
          fVar10 = (float)*(int *)((int)this + 0x23c);
          if (*(int *)((int)this + 0x23c) < 0) {
            fVar10 = fVar10 + 4.2949673e+09;
          }
          if (((fVar10 < (float)local_1c) || (fVar11 <= fVar10)) &&
             (((float)iVar7 < fVar10 || (fVar10 <= fVar12)))) goto LAB_005565e3;
LAB_005566da:
          piVar1 = (int *)(*(int *)(*(int *)(iVar4 + 4) + 4) + 4 + iVar4);
          uVar6 = InterlockedDecrement(piVar1 + 1);
          if ((uVar6 & 0x3fff) != 0) goto LAB_00556713;
          if (0x4000 < (uVar6 & 0x7ffc000)) {
            (**(code **)(*piVar1 + 0xc))();
          }
        }
        FUN_0056f130();
      }
LAB_00556713:
      *(int *)((int)this + 0x23c) = *(int *)((int)this + 0x23c) + 1;
    } while (*(uint *)((int)this + 0x23c) <
             (*(int *)((int)this + 0x1a4) - *(int *)((int)this + 0x1a0) >> 2) +
             (*(uint *)((int)this + 0x154) >> 3 & 1));
  }
  if (*(int **)((int)this + 0x21c) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x21c) + 8))(param_1);
  }
  if ((*(uint *)((int)this + 0x154) & 0x1000) != 0) {
    *(uint *)((int)this + 0x154) = *(uint *)((int)this + 0x154) & 0xffffefff;
  }
  FUN_006060a0();
  return 1;
}

