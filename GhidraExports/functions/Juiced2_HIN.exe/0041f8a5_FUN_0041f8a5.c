// FUN_0041f8a5 at 0041f8a5

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0041f8a5(int param_1)

{
  float *pfVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  float10 fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fStack_a4;
  int *piStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_88;
  float local_84;
  float fStack_80;
  float fStack_7c;
  undefined4 uStack_78;
  float fStack_74;
  float local_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  int local_50;
  undefined1 auStack_4c [4];
  undefined4 auStack_48 [4];
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  
  iVar4 = DAT_007a08e8;
  if ((*(int *)(DAT_007a08e8 + 0x42c) == 0) && (DAT_007a0aa4 == 0)) {
    FUN_00401148(&local_70);
    if (*(int *)(param_1 + 0x24) == 0) {
      iVar4 = (**(code **)(**(int **)(iVar4 + 4) + 0x6c))();
      if (iVar4 != 0) {
        FUN_005f7320(*(int **)(DAT_007a08e8 + 4),0);
      }
      FUN_005fd310(auStack_4c,*(undefined4 *)(*(int *)(*(int *)(DAT_007a08e8 + 0x48) + 8) + 8));
      FUN_0044acb6();
      FUN_00499328();
      piStack_a0 = (int *)0x66c;
      do {
        FUN_0042b359();
        FUN_005c7c70();
        FUN_00499328();
        piStack_a0 = (int *)((int)piStack_a0 + 4);
      } while (piStack_a0 < 0x680);
      iVar4 = DAT_007a08e8;
      if (**(int **)(param_1 + 0x34) != 0) {
        FUN_0042b359();
        fStack_a4 = fStack_9c;
        if (fStack_9c != 0.0) {
          FUN_0056f0c0();
        }
        FUN_0042b2c5();
        FUN_00499328();
        FUN_00499328();
        iVar4 = DAT_007a08e8;
      }
    }
    local_50 = *(int *)(*(int *)(iVar4 + 0x3a4) + 0x748);
    if (((local_50 != 0) && (*(int *)(local_50 + 0x18) != 0)) &&
       (*(int *)(*(int *)(*(int *)(iVar4 + 0x3a4) + 0x66c) + 0x124) != 0)) {
      FUN_00401148(&local_84);
      local_84 = local_70;
      fStack_80 = fStack_6c;
      fStack_7c = fStack_68;
      fStack_a4 = 0.0;
      iVar4 = FUN_00629290(*(undefined4 *)(iVar4 + 0x20),&fStack_a4);
      if (iVar4 != 0) {
        fStack_80 = fStack_a4 + 100.0;
      }
      FUN_005fcd50(*(undefined4 **)(param_1 + 0x24),&local_84);
      iVar4 = DAT_007a08e8;
    }
    piStack_a0 = (int *)(param_1 + 0x20);
    if ((*piStack_a0 == 0) && (*(int *)(iVar4 + 0x428) == 0)) {
      FUN_005fab90(*(int **)(*(int *)(*(int *)(iVar4 + 0x48) + 8) + 8));
      FUN_0044acb6();
      FUN_00499328();
      fStack_88 = 2.30373e-42;
      do {
        FUN_0042b359();
        FUN_005c7c70();
        FUN_00499328();
        fStack_88 = (float)((int)fStack_88 + 4);
      } while ((uint)fStack_88 < 0x680);
      if (**(int **)(param_1 + 0x34) != 0) {
        FUN_0042b359();
        fStack_a4 = fStack_9c;
        if (fStack_9c != 0.0) {
          FUN_0056f0c0();
        }
        FUN_0042b2c5();
        FUN_00499328();
        FUN_00499328();
      }
      iVar5 = (**(code **)(**(int **)(DAT_007a08e8 + 4) + 0x6c))();
      iVar4 = DAT_007a08e8;
      if (iVar5 != 0) {
        FUN_005f7320(*(int **)(DAT_007a08e8 + 4),1);
        iVar4 = DAT_007a08e8;
      }
    }
    if ((local_50 != 0) && (*piStack_a0 != 0)) {
      fStack_9c = (float)DAT_00789df0;
      fStack_a4 = DAT_00789df4;
      if (*(int *)(iVar4 + 0x41c) != 3) {
        FUN_00401148(&fStack_60);
      }
      if (*(int *)(iVar4 + 0x41c) == 3) {
        _DAT_007698d8 = 0x3f4ccccd;
        pfVar1 = (float *)(*(int *)(*(int *)(*(int *)(iVar4 + 0x3a4) + 0x66c) + 0x108) * 0x3c +
                           0x688 + *(int *)(*(int *)(param_1 + 8) + 8));
        fVar9 = pfVar1[1];
        fVar10 = pfVar1[2];
        fStack_9c = 0.2;
        fStack_a4 = 0.4;
        fVar11 = *pfVar1;
      }
      else {
        fVar11 = *(float *)(param_1 + 100);
        _DAT_007698d8 = 0x3fa00000;
        fVar9 = *(float *)(param_1 + 0x68);
        fVar10 = *(float *)(param_1 + 0x6c);
      }
      FUN_005fb8e0(fVar11,fVar9,fVar10);
      if ((*(int *)(*(int *)(DAT_007a08e8 + 0x3dc) + 0x139a4) != 0) ||
         (*(int *)(DAT_007a08e8 + 0x3ac) != 0)) {
        fStack_9c = 2.0;
        fStack_a4 = 3.0;
      }
      fVar9 = *(float *)(*(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x66c) + 0x124) + 0x24);
      fStack_74 = fVar9;
      if (fVar9 != 0.0) {
        FUN_0056f0c0();
      }
      iVar4 = (uint)(*(uint *)((int)fVar9 + 0xc4) < *(uint *)((int)fVar9 + 200)) * 0x30 +
              (int)fVar9 + 100;
      FUN_00401148(&fStack_98);
      fStack_58 = fStack_90;
      fStack_5c = fStack_94;
      fStack_60 = fStack_98;
      fVar10 = *(float *)(iVar4 + 4);
      fVar11 = *(float *)(iVar4 + 0x14);
      fStack_68 = *(float *)(iVar4 + 0x24);
      fStack_80 = fStack_94;
      fStack_7c = fStack_90;
      local_84 = fStack_98;
      fStack_98 = fVar10 * DAT_007d4724 + *(float *)(iVar4 + 8) * 51200.0 + fStack_98;
      fStack_94 = fVar11 * DAT_007d4724 + *(float *)(iVar4 + 0x18) * 51200.0 + fStack_94;
      fStack_90 = fStack_68 * DAT_007d4724 + *(float *)(iVar4 + 0x28) * 51200.0 + fStack_90;
      puVar6 = (undefined4 *)((int)fVar9 + 0x164);
      puVar7 = auStack_48;
      for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar7 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar7 = puVar7 + 1;
      }
      fVar9 = DAT_007d4724 * 0.0 + 1.0;
      bVar2 = true;
      fStack_68 = fStack_68 * 1000.0;
      fStack_64 = 0.0;
      fVar10 = fVar10 * 1000.0;
      fVar11 = fVar11 * 1000.0;
      iVar4 = 100;
      iVar5 = 0;
      do {
        if (iVar4 == 0) goto LAB_0041fff7;
        if ((-1.0 / (fStack_10 * fStack_90 + fStack_14 * fStack_94 + fStack_c * fVar9 +
                    fStack_18 * fStack_98)) *
            (fStack_30 * fStack_90 + fStack_34 * fStack_94 + fStack_2c * fVar9 +
            fStack_38 * fStack_98) <= 2.0) {
          fVar9 = fVar9 - fStack_64;
          fStack_94 = fStack_94 - fVar11;
          fStack_90 = fStack_90 - fStack_68;
          fStack_98 = fStack_98 - fVar10;
        }
        else {
          fStack_98 = fVar10 + fStack_98;
          fStack_94 = fVar11 + fStack_94;
          fStack_90 = fStack_68 + fStack_90;
          iVar5 = iVar5 + 1;
          fVar9 = fStack_64 + fVar9;
          if (iVar5 == 1) {
            fVar10 = fVar10 * 0.1;
            fStack_68 = fStack_68 * 0.1;
            fStack_64 = fStack_64 * 0.1;
            iVar4 = 0;
            fVar11 = fVar11 * 0.1;
          }
          else {
            bVar2 = false;
          }
        }
        iVar4 = iVar4 + -1;
      } while (bVar2);
      if (iVar4 == 0) {
LAB_0041fff7:
      }
      else {
        FUN_00401148(&local_70);
        fVar9 = (fStack_6c - fStack_80) / (fStack_94 - fStack_80);
        fStack_60 = (fStack_98 - local_84) * fVar9 + local_84;
        fStack_58 = (fStack_90 - fStack_7c) * fVar9 + fStack_7c;
        fStack_5c = (fStack_94 - fStack_80) * fVar9 + fStack_80;
      }
      FUN_0040c332((int *)&fStack_74);
      if ((_DAT_007df1f0 & 1) == 0) {
        _DAT_007df1f0 = _DAT_007df1f0 | 1;
      }
      local_84 = fStack_60;
      fStack_80 = fStack_5c;
      fStack_7c = fStack_58;
      uStack_78 = 0x3f800000;
      iVar4 = FUN_005b25b0((undefined4 *)(*(int *)(*(int *)(param_1 + 8) + 8) + 0x74),&local_84,
                           (float *)&DAT_007df130,1);
      if (iVar4 == 0) {
        *(undefined4 *)(*piStack_a0 + 0x38) = 0x3e19999a;
      }
      else {
        FUN_00604060(0x7df130);
        fVar8 = (float10)FUN_004186a7();
        fStack_88 = (float)(fVar8 * (float10)*(float *)(param_1 + 0x78) +
                           (float10)*(float *)(param_1 + 0x74));
        if (0.0 <= fStack_88) {
          fVar9 = 1.5;
          if (fStack_88 <= 1.5) {
            fVar9 = fStack_88;
          }
        }
        else {
          fVar9 = 0.0;
        }
        *(float *)(*piStack_a0 + 0x38) = fVar9;
        fStack_74 = fStack_88;
      }
      piVar3 = piStack_a0;
      FUN_005fb7c0(fStack_60,fStack_5c,fStack_58,
                   (int *)(*(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x66c) + 0x124) + 0x24
                          ));
      iVar4 = *piVar3;
      *(undefined4 *)(iVar4 + 0x40) = DAT_00789de8;
      *(undefined4 *)(iVar4 + 0x44) = DAT_00789dec;
      iVar4 = *piVar3;
      *(float *)(iVar4 + 0x4c) = fStack_9c;
      *(float *)(iVar4 + 0x48) = fStack_a4;
      iVar4 = *piVar3;
      *(undefined4 *)(iVar4 + 0x54) = 0x3f800000;
      *(undefined4 *)(iVar4 + 0x50) = 0x41000000;
      FUN_005fb9e0((void *)*piVar3);
    }
  }
  return;
}

