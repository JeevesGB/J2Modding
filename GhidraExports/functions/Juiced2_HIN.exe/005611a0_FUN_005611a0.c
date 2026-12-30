// FUN_005611a0 at 005611a0

uint * FUN_005611a0(uint *param_1,int *param_2)

{
  int *piVar1;
  bool bVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  uint *puVar6;
  int iVar7;
  uint *puVar8;
  float fVar9;
  
  puVar4 = param_1;
  if (param_1[1] != 0) {
    bVar2 = true;
    puVar6 = (uint *)(param_1[0xe] + 0xe8);
    puVar8 = (uint *)(param_1[0xe] + 0xc0);
    iVar7 = 2;
    do {
      if (*puVar6 < DAT_007698c0) {
        if (puVar6[1] < DAT_007698c0) {
          uVar3 = (uint)(*puVar6 < puVar6[1]);
        }
        else {
          uVar3 = 0;
        }
      }
      else {
        uVar3 = 1;
      }
      iVar5 = (int)(puVar6[(uVar3 - 2) * 4 + 1] - puVar6[(uVar3 - 2) * 4]) >> 1;
      if ((iVar5 != 0) && (iVar5 != 1)) {
        bVar2 = false;
      }
      if (*puVar8 < DAT_007698c0) {
        if (puVar8[1] < DAT_007698c0) {
          uVar3 = (uint)(*puVar8 < puVar8[1]);
        }
        else {
          uVar3 = 0;
        }
      }
      else {
        uVar3 = 1;
      }
      iVar5 = (int)((puVar6 + uVar3 * 4 + -0x12)[1] - puVar6[uVar3 * 4 + -0x12]) >> 1;
      if ((iVar5 != 0) && (iVar5 != 1)) {
        bVar2 = false;
      }
      if (puVar8[-10] < DAT_007698c0) {
        if (puVar8[-9] < DAT_007698c0) {
          uVar3 = (uint)(puVar8[-10] < puVar8[-9]);
        }
        else {
          uVar3 = 0;
        }
      }
      else {
        uVar3 = 1;
      }
      iVar5 = uVar3 - 7;
      puVar4 = puVar6 + iVar5 * 4;
      iVar5 = (int)(puVar6[iVar5 * 4 + 1] - puVar6[iVar5 * 4]) >> 1;
      if ((iVar5 != 0) && (puVar4 = (uint *)(iVar5 + -1), puVar4 != (uint *)0x0)) {
        bVar2 = false;
      }
      puVar6 = puVar6 + -0x1e;
      puVar8 = puVar8 + -0x1e;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
    if (!bVar2) {
      FUN_005944d0();
      FUN_005615f0((int)param_1);
      piVar1 = (int *)*param_1;
      if (piVar1 != (int *)0x0) {
        FUN_005676d0();
        if ((1.0 < (float)piVar1[0x31]) &&
           (fVar9 = (float)piVar1[0x31] - *(float *)(*piVar1 + 0x16c), piVar1[0x31] = (int)fVar9,
           fVar9 < 1.0)) {
          piVar1[0x31] = 0x3f800000;
        }
        FUN_00567eb0((int *)*param_1,param_2);
      }
      puVar4 = (uint *)FUN_00560ca0(param_2);
    }
  }
  return puVar4;
}

