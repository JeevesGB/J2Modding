// FUN_00493647 at 00493647

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00493647(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  bool bVar3;
  bool bVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  double dVar9;
  float fVar10;
  int local_3c;
  int local_34;
  int local_30;
  int local_2c;
  float local_28 [2];
  float local_20;
  
  bVar4 = false;
  bVar3 = false;
  piVar5 = (int *)FUN_00404687(param_1,0);
  if (*piVar5 != 0) {
    FUN_0056f0c0();
    piVar5 = FUN_00571db0();
    puVar6 = (undefined4 *)FUN_0056e300(0x18,0x10,0,0,piVar5);
    if (puVar6 != (undefined4 *)0x0) {
      piVar5 = FUN_00454a38(&local_2c);
      local_30 = *piVar5;
      if ((local_30 == 0) || (iVar7 = FUN_0056f040(local_30), iVar7 == 0)) {
        local_30 = 0;
      }
      bVar4 = true;
      bVar3 = true;
      FUN_00414af2(puVar6,0);
    }
    FUN_00453954();
    if ((bVar3) && (local_30 != 0)) {
      FUN_0056f0d0();
    }
    if ((bVar4) && (local_2c != 0)) {
      FUN_0056f130();
    }
    iVar7 = 0;
    local_3c = 0;
    if (0 < (int)(*(int *)(param_1 + 0x1c) - *(int *)(param_1 + 0x18) & 0xfffffff0U)) {
      do {
        FUN_00491963();
        puVar6 = (undefined4 *)FUN_00418d12(local_34);
        uVar1 = puVar6[1];
        uVar2 = puVar6[2];
        puVar8 = (undefined4 *)(*(int *)(param_1 + 0x18) + iVar7);
        *puVar8 = *puVar6;
        puVar8[3] = 0x3f800000;
        puVar8[1] = uVar1;
        puVar8[2] = uVar2;
        FUN_00491963();
        FUN_00418e02(local_34,local_28);
        FUN_00418660();
        fVar10 = local_20;
        if (local_20 < -1.0) {
          fVar10 = -1.0;
        }
        if (1.0 < fVar10) {
          fVar10 = 1.0;
        }
        dVar9 = (double)fVar10;
        FUN_006d40eb();
        fVar10 = (float)dVar9;
        if (local_28[0] < 0.0) {
          fVar10 = -0.0 - fVar10;
        }
        local_3c = local_3c + 1;
        *(float *)(*(int *)(param_1 + 0x18) + 0xc + iVar7) = fVar10;
        iVar7 = iVar7 + 0x10;
      } while (local_3c < *(int *)(param_1 + 0x1c) - *(int *)(param_1 + 0x18) >> 4);
    }
    if (local_34 != 0) {
      FUN_0056f0d0();
    }
  }
  FUN_00499328();
  return;
}

