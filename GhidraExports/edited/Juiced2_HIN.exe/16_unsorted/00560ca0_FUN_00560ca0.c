// FUN_00560ca0 at 00560ca0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00560ca0(int *param_1)

{
  uint uVar1;
  undefined1 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int *unaff_ESI;
  float fVar9;
  float fVar10;
  undefined4 local_40;
  int *local_38;
  int local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  
  fVar10 = 0.0;
  iVar3 = *unaff_ESI;
  local_20 = 0.0;
  local_18 = 0.0;
  local_30 = 0.0;
  local_28 = 0.0;
  if (((iVar3 == 0) ||
      (*(int *)(iVar3 + 0x68 + (uint)(*(uint *)(iVar3 + 0x70) < *(uint *)(iVar3 + 0x74)) * 4) != 0))
     && ((iVar8 = unaff_ESI[0x21], *(int *)(iVar8 + 0xb8) == 0 || (*(int *)(iVar8 + 0x170) == 0))))
  {
    FUN_00606940(&local_30,&local_28,*param_1);
    local_10 = local_28 - local_30;
    local_2c = local_24 - local_2c;
    local_20 = local_10 * 0.92;
    local_18 = local_10 * _DAT_0076bfbc + local_20;
    fVar9 = *(float *)(iVar8 + 0x16c) * 2.0 + (float)unaff_ESI[0xd];
    unaff_ESI[0xd] = (int)fVar9;
    if ((fVar10 <= fVar9) && (fVar10 = fVar9, 1.0 < fVar9)) {
      fVar10 = 1.0;
    }
    unaff_ESI[0xd] = (int)fVar10;
    uVar2 = (undefined1)(int)(fVar10 * 255.0);
    *(undefined1 *)((int)unaff_ESI + 0x2f) = uVar2;
    local_28 = 1.0 / *(float *)(*(int *)(*param_1 + 0x14) + 8);
    local_40 = CONCAT13(uVar2,0xffffff);
    local_c = local_2c;
    if (*(int *)(unaff_ESI[0x21] + 0x1dc) == 1) {
      local_1c = local_2c * 0.84334 + 0.5;
      local_14 = local_2c * 0.91666;
      local_20 = local_20 - local_10 * 0.07332;
      local_18 = local_28 * 0.07332 * local_10 + local_20;
      iVar3 = FUN_005ebe40((int)param_1,unaff_ESI + 0x1d,&local_20,&local_18,local_40,local_40,
                           local_40,local_40,0,0,0);
      if (1.0 <= (float)unaff_ESI[0xd]) {
        unaff_ESI[0xd] = 0;
      }
      unaff_ESI[0xd] = (int)((float)unaff_ESI[0xd] - *(float *)(unaff_ESI[0x21] + 0x16c));
      return iVar3;
    }
    local_38 = unaff_ESI + 0x1c;
    local_34 = 5;
    iVar8 = 200;
    uVar6 = DAT_007698c0;
    do {
      iVar7 = unaff_ESI[0xe];
      uVar4 = *(uint *)(iVar7 + 0x20 + iVar8);
      uVar1 = *(uint *)(iVar7 + 0x24 + iVar8);
      iVar7 = iVar7 + iVar8;
      if (uVar4 < uVar6) {
        if (uVar1 < uVar6) {
          uVar4 = (uint)(uVar4 < uVar1);
        }
        else {
          uVar4 = 0;
        }
      }
      else {
        uVar4 = 1;
      }
      iVar5 = uVar4 * 0x10;
      iVar3 = iVar5 + iVar7;
      iVar5 = *(int *)(iVar5 + 4 + iVar7) - *(int *)(iVar5 + iVar7) >> 1;
      if (((iVar5 != 0) && (iVar3 = iVar5 + -1, iVar3 != 0)) &&
         ((*(byte *)(local_34 + 0x78 + (int)unaff_ESI) & 1) == 0)) {
        local_1c = local_2c * DAT_0076bfb4 + 0.5;
        local_14 = local_2c * 0.91666;
        if (*(uint *)(iVar7 + 0x20) < uVar6) {
          if (*(uint *)(iVar7 + 0x24) < uVar6) {
            uVar6 = (uint)(*(uint *)(iVar7 + 0x20) < *(uint *)(iVar7 + 0x24));
          }
          else {
            uVar6 = 0;
          }
        }
        else {
          uVar6 = 1;
        }
        local_34 = (**(code **)(*(int *)unaff_ESI[1] + 0x18))(*(undefined4 *)(uVar6 * 0x10 + iVar7))
        ;
        fVar10 = (float)local_34;
        if (local_34 < 0) {
          fVar10 = fVar10 + 4.2949673e+09;
        }
        local_24 = local_24 - fVar10;
        local_20 = local_10 * 0.01833 + local_20;
        iVar3 = (**(code **)(*(int *)unaff_ESI[1] + 0x1c))(0,0);
        fVar10 = (float)iVar3;
        if (iVar3 < 0) {
          fVar10 = fVar10 + 4.2949673e+09;
        }
        iVar7 = unaff_ESI[0xe] + iVar8;
        local_28 = fVar10 * _DAT_0078f29c + local_28;
        if (*(uint *)(iVar7 + 0x20) < DAT_007698c0) {
          if (*(uint *)(iVar7 + 0x24) < DAT_007698c0) {
            uVar6 = (uint)(*(uint *)(iVar7 + 0x20) < *(uint *)(iVar7 + 0x24));
          }
          else {
            uVar6 = 0;
          }
        }
        else {
          uVar6 = 1;
        }
        iVar7 = *(int *)(uVar6 * 0x10 + iVar7);
        if (iVar7 != 0) {
          (**(code **)(*(int *)unaff_ESI[1] + 0x30))(param_1,&local_2c,iVar7,unaff_ESI[0xb],0);
        }
        local_30 = (float)(**(code **)(*(int *)unaff_ESI[1] + 0x1c))(0,0);
        fVar10 = (float)(int)local_30;
        if ((int)local_30 < 0) {
          fVar10 = fVar10 + 4.2949673e+09;
        }
        fVar9 = local_20 - (local_28 * _DAT_0076bfbc + 0.0025) * local_10;
        local_20 = fVar9 - 1.0;
        local_18 = local_28 * _DAT_0076bfbc * local_10 + fVar9 + 1.0;
        local_1c = ((local_1c - fVar10 * _DAT_0078f29c) - local_c * _DAT_0076bfbc * 0.5) - 1.0;
        local_14 = local_14 + 1.0;
        FUN_005ebe40((int)param_1,local_38,&local_20,&local_18,iVar3,iVar3,iVar3,iVar3,0,0,0);
        local_20 = local_20 + 1.0;
        local_1c = local_1c + 1.0;
        local_18 = local_18 - 1.0;
        local_14 = local_14 - 1.0;
        iVar3 = FUN_005ebe40((int)param_1,local_38,&local_20,&local_18,local_40,local_40,local_40,
                             local_40,0,0,0);
        local_20 = local_20 - local_10 * 0.01;
        uVar6 = DAT_007698c0;
        local_2c = local_c;
      }
      local_34 = local_34 + -1;
      local_38 = local_38 + -1;
      iVar8 = iVar8 + -0x28;
    } while (-1 < iVar8);
  }
  return iVar3;
}

