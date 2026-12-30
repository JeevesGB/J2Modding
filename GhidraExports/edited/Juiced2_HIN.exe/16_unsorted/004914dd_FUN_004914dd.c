// FUN_004914dd at 004914dd

void FUN_004914dd(undefined4 *param_1)

{
  float *pfVar1;
  int iVar2;
  float unaff_EBX;
  int *piVar3;
  float unaff_ESI;
  undefined1 *puVar4;
  float fVar5;
  float unaff_EDI;
  int iVar6;
  float10 fVar7;
  float fVar8;
  float fVar9;
  undefined1 *puStack_f4;
  undefined1 *puStack_f0;
  undefined1 *puStack_ec;
  float *pfStack_e8;
  float fStack_e4;
  float fStack_d4;
  float fStack_d0;
  float local_cc;
  float fStack_c8;
  float fStack_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined1 auStack_68 [8];
  undefined1 auStack_60 [32];
  undefined1 auStack_40 [20];
  uint uStack_2c;
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&fStack_d4;
  local_98 = 0x3f800000;
  local_ac = 0x3f800000;
  local_c0 = 1.0;
  fStack_e4 = 6.72623e-44;
  pfStack_e8 = &local_c0;
  local_a0 = 0;
  local_b0 = 0;
  local_9c = 0;
  local_bc = 0.0;
  local_a8 = 0;
  local_b8 = 0.0;
  local_94 = 0;
  local_a4 = 0;
  local_b4 = 0.0;
  puStack_ec = (undefined1 *)0x491564;
  (**(code **)(*(int *)*param_1 + 0x14))();
  puStack_ec = (undefined1 *)0x49156f;
  FUN_005b69d0((undefined8 *)&fStack_c8);
  puStack_ec = &DAT_00000004;
  puStack_f0 = &stack0xffffff28;
  puStack_f4 = (undefined1 *)0x49157d;
  (**(code **)(*(int *)*param_1 + 0x14))();
  puStack_f4 = (undefined1 *)0x49158c;
  FUN_00499054();
  puStack_f4 = (undefined1 *)0x49159b;
  FUN_0049902b();
  fStack_e4 = 0.0;
  if (unaff_EDI != 0.0) {
    do {
      puStack_f4 = (undefined1 *)0xc;
      uStack_90 = 0;
      uStack_8c = 0;
      uStack_88 = 0;
      (**(code **)(*(int *)*param_1 + 0x14))(&local_9c);
      local_98 = local_a4;
      local_94 = local_a0;
      uStack_90 = local_9c;
      puVar4 = auStack_60;
      iVar6 = 8;
      do {
        (**(code **)(*(int *)*param_1 + 0x14))(puVar4,4);
        puVar4 = puVar4 + 4;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
      puVar4 = auStack_40;
      iVar6 = 0xc;
      do {
        (**(code **)(*(int *)*param_1 + 0x14))(puVar4,2);
        puVar4 = puVar4 + 2;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
      (**(code **)(*(int *)*param_1 + 0x14))(auStack_68,2);
      if (*(int *)((int)unaff_ESI + 0x144) ==
          *(int *)((int)unaff_ESI + 0x148) * 0x70 + *(int *)((int)unaff_ESI + 0x140)) {
        puStack_f4 = (undefined1 *)0x491666;
        FUN_00499054();
      }
      iVar2 = *(int *)((int)unaff_ESI + 0x144);
      iVar6 = iVar2 + 0x70;
      *(int *)((int)unaff_ESI + 0x144) = iVar6;
      if (iVar2 != 0) {
        puStack_f4 = (undefined1 *)0x49167c;
        FUN_00499628(iVar6,&uStack_90);
      }
      fStack_e4 = (float)((int)fStack_e4 + 1);
    } while ((uint)fStack_e4 < (uint)unaff_EDI);
  }
  puStack_f4 = (undefined1 *)0x4;
  (**(code **)(*(int *)*param_1 + 0x14))(&local_a0);
  DAT_00798804 = local_a8;
  (**(code **)(*(int *)*param_1 + 0x14))(&stack0xffffff24,4);
  fVar5 = 0.0;
  if (fStack_e4 != 0.0) {
    do {
      (**(code **)(*(int *)*param_1 + 0x14))(&puStack_f4,4);
      *(undefined1 **)(*(int *)(puStack_ec + 0x150) + (int)fVar5 * 4) = puStack_f4;
      fVar5 = (float)((int)fVar5 + 1);
    } while ((uint)fVar5 < (uint)fStack_e4);
  }
  puVar4 = (undefined1 *)0x0;
  if (puStack_f0 != (undefined1 *)0x0) {
    iVar6 = 0;
    do {
      pfVar1 = (float *)(*(int *)(puStack_ec + 0x140) + iVar6);
      fVar5 = pfVar1[1];
      fVar8 = *pfVar1;
      fVar9 = pfVar1[2];
      puVar4 = puVar4 + 1;
      pfVar1[4] = fVar8 * unaff_EDI + fVar5 * unaff_ESI + fVar9 * unaff_EBX + fStack_d4;
      pfVar1[5] = fVar8 * fStack_d0 + fVar5 * local_cc + fVar9 * fStack_c8 + fStack_c4;
      pfVar1[6] = fVar8 * local_c0 + fVar5 * local_bc + fVar9 * local_b8 + local_b4;
      iVar6 = iVar6 + 0x70;
    } while (puVar4 < puStack_f0);
  }
  puStack_f4 = (undefined1 *)0x0;
  if (puStack_f0 != (undefined1 *)0x0) {
    pfStack_e8 = (float *)0x0;
    do {
      piVar3 = (int *)(puStack_ec + 0x140);
      iVar6 = *piVar3;
      iVar2 = FUN_00418b74(puStack_ec,(int)puStack_f4);
      iVar2 = iVar2 * 0x70 + iVar6;
      pfVar1 = (float *)((int)pfStack_e8 + iVar6 + 0x20);
      *pfVar1 = *(float *)(iVar2 + 0x10);
      *(undefined4 *)((int)pfStack_e8 + iVar6 + 0x24) = *(undefined4 *)(iVar2 + 0x14);
      *(undefined4 *)((int)pfStack_e8 + iVar6 + 0x28) = *(undefined4 *)(iVar2 + 0x18);
      *pfVar1 = *pfVar1 - *(float *)((int)pfStack_e8 + iVar6 + 0x10);
      *(float *)((int)pfStack_e8 + iVar6 + 0x24) =
           *(float *)((int)pfStack_e8 + iVar6 + 0x24) - *(float *)((int)pfStack_e8 + iVar6 + 0x14);
      *(float *)((int)pfStack_e8 + iVar6 + 0x28) =
           *(float *)((int)pfStack_e8 + iVar6 + 0x28) - *(float *)((int)pfStack_e8 + iVar6 + 0x18);
      FUN_00418660();
      pfVar1 = pfStack_e8;
      iVar6 = *piVar3;
      fVar9 = *(float *)(iVar2 + 0x18) - *(float *)((int)pfStack_e8 + iVar6 + 0x18);
      fVar8 = *(float *)(iVar2 + 0x14) - *(float *)((int)pfStack_e8 + iVar6 + 0x14);
      fVar5 = *(float *)(iVar2 + 0x10) - *(float *)((int)pfStack_e8 + iVar6 + 0x10);
      fVar7 = FUN_0040d196(fVar9 * fVar9 + fVar8 * fVar8 + fVar5 * fVar5);
      *(float *)((int)pfVar1 + iVar6 + 0x34) = (float)fVar7;
      puStack_f4 = puStack_f4 + 1;
      pfStack_e8 = pfStack_e8 + 0x1c;
    } while (puStack_f4 < puStack_f0);
  }
  __security_check_cookie(uStack_2c ^ (uint)&puStack_f4);
  return;
}

