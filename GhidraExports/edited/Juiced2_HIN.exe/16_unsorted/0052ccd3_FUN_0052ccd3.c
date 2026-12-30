// FUN_0052ccd3 at 0052ccd3

void FUN_0052ccd3(int param_1)

{
  undefined4 *puVar1;
  float *pfVar2;
  float *pfVar3;
  int iVar4;
  uint unaff_EBX;
  undefined4 unaff_EDI;
  undefined4 *puVar5;
  float10 fVar6;
  float fVar7;
  ulonglong uVar8;
  undefined4 uStack_204;
  float local_200;
  float local_1fc;
  float local_1f8;
  float fStack_1f4;
  float local_1f0;
  float local_1ec;
  float local_1e8;
  float fStack_1e4;
  float local_1e0;
  float local_1dc;
  float afStack_1d8 [4];
  float fStack_1c8;
  float local_1c4;
  float local_1c0;
  float local_1bc;
  uint uStack_1b8;
  float local_1b4 [2];
  double dStack_1ac;
  double local_1a0;
  undefined4 local_198;
  float local_194;
  undefined4 local_190;
  undefined1 auStack_184 [8];
  undefined1 auStack_17c [168];
  int aiStack_d4 [52];
  
  if (*(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x3c8) + 0xc) + 0xf4) != 0) {
    local_1e0 = *(float *)(*(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x66c) + 0x124) + 0x24
                          );
    uStack_204 = (float)CONCAT13(1,(undefined3)uStack_204);
    if (local_1e0 != 0.0) {
      FUN_0056f0c0();
    }
    FUN_00401148(&local_200);
    iVar4 = *(int *)(param_1 + 0x14);
    iVar4 = (uint)(*(uint *)(iVar4 + 0xc4) < *(uint *)(iVar4 + 200)) * 0x30 + iVar4 + 100;
    local_194 = *(float *)(iVar4 + 0x18);
    local_190 = *(undefined4 *)(iVar4 + 0x28);
    local_198 = *(undefined4 *)(iVar4 + 8);
    FUN_00401148(&local_1f0);
    local_1f0 = local_1f0 - local_200;
    local_1ec = local_1ec - local_1fc;
    local_1e8 = local_1e8 - local_1f8;
    pfVar2 = (float *)FUN_00418660();
    local_200 = *pfVar2;
    local_1fc = pfVar2[1];
    local_1f8 = pfVar2[2];
    pfVar2 = (float *)FUN_00418660();
    local_1a0 = (double)(pfVar2[2] * local_1f8 + pfVar2[1] * local_1fc + *pfVar2 * local_200);
    if (0.0 < local_1a0) {
      uStack_204 = (float)((uint)uStack_204 & 0xffffff);
    }
    local_1dc = 0.0;
    FUN_005f7410();
    local_1bc = 0.0;
    local_1c0 = 0.0;
    local_1c4 = 0.0;
    local_1b4[0] = 0.0;
    (**(code **)(**(int **)(param_1 + 0x14) + 0x10))(&local_1c4);
    uStack_204 = fStack_1c8;
    local_200 = local_1c4;
    local_1fc = local_1c0;
    FUN_004534f0();
    iVar4 = *(int *)(*(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x3c8) + 0xc) + 0xf4) + 0x24);
    fVar6 = FUN_005eee50();
    FUN_005af390(iVar4,(float)fVar6);
    fStack_1f4 = uStack_204;
    local_1f0 = local_200;
    local_1ec = local_1fc;
    local_1e8 = 1.0;
    FUN_005b1140(auStack_17c,(float *)&uStack_204,*(int **)(DAT_007a08e8 + 0x3c8));
    if (local_1f8 < 0.0) {
      unaff_EBX = unaff_EBX & 0xffffff;
    }
    if (((char)(unaff_EBX >> 0x18) != '\0') &&
       ((((local_1e0 < uStack_204 || (uStack_204 < 0.0)) || (local_1dc < local_200)) ||
        (local_200 < 0.0)))) {
      unaff_EBX = unaff_EBX & 0xffffff;
    }
    (**(code **)(**(int **)(param_1 + 0x14) + 0x14))(afStack_1d8,local_1b4);
    local_1b4[0] = afStack_1d8[0];
    FUN_0041887c(&local_1fc,&local_1e0,1);
    local_1e0 = local_1fc;
    local_1dc = local_1f8;
    afStack_1d8[0] = fStack_1f4;
    FUN_0041887c((float *)&stack0xfffffdf4,&local_1bc,1);
    iVar4 = DAT_007a08e8;
    fVar7 = 1.0;
    local_1b4[0] = uStack_204;
    local_1fc = local_1e0;
    local_1f8 = local_1dc;
    fStack_1f4 = afStack_1d8[0];
    local_1f0 = 1.0;
    uStack_1b8 = unaff_EBX;
    pfVar2 = FUN_005b1140(auStack_184,&local_194,*(int **)(DAT_007a08e8 + 0x3c8));
    fStack_1f4 = uStack_204;
    local_1f8 = (float)unaff_EBX;
    local_1f0 = fVar7;
    pfVar3 = FUN_005b1140(auStack_184,(float *)&stack0xfffffdf4,*(int **)(iVar4 + 0x3c8));
    FUN_0040d196((pfVar3[1] - pfVar2[1]) * (pfVar3[1] - pfVar2[1]) +
                 (*pfVar3 - *pfVar2) * (*pfVar3 - *pfVar2));
    puVar1 = (undefined4 *)(param_1 + 0x70);
    puVar5 = puVar1;
    for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
    }
    *puVar1 = 0;
    *(undefined4 *)(param_1 + 0x74) = 0;
    *(char *)(param_1 + 0x78) = (char)((uint)unaff_EDI >> 0x18);
    uVar8 = FUN_006bc496();
    *(int *)(param_1 + 0x80) = (int)uVar8;
    *(short *)(param_1 + 0x7a) = (short)(int)local_1e8;
    *(float *)(param_1 + 0x84) = (float)(-0.0 - dStack_1ac);
    *(short *)(param_1 + 0x7c) = (short)(int)fStack_1e4;
    FUN_006a9d8b((void *)(param_1 + 0x18),puVar1);
    FUN_0040c332(aiStack_d4);
    FUN_0040c332((int *)&local_1ec);
  }
  return;
}

