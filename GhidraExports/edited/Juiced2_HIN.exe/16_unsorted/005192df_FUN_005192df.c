// FUN_005192df at 005192df

void FUN_005192df(int *param_1)

{
  uint *puVar1;
  byte *pbVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined4 extraout_ECX;
  uint uVar10;
  int iVar11;
  int local_10;
  undefined4 *local_c;
  
  if ((DAT_007992a8[9] == 2) && (iVar3 = FUN_00516b31(-1), *(int *)(iVar3 + 0x960) == 0)) {
    FUN_0051b40b();
    iVar3 = FUN_004f6235(DAT_007992a4,0);
    if ((int)*(char *)(DAT_007992b4 + 0x144) == *(int *)(iVar3 + 4)) {
      piVar4 = FUN_00571db0();
      puVar5 = (undefined4 *)FUN_0056e300(0x25c8,0x10,0,0,piVar4);
      if (puVar5 == (undefined4 *)0x0) {
        local_c = (undefined4 *)0x0;
      }
      else {
        local_c = FUN_0046a68b(puVar5,(undefined4 *)param_1[1]);
      }
      FUN_0046dac4(local_c + 0x38,8,0.0,0.0,0.0,*(char **)(*(int *)(*param_1 + 8) + 8),*param_1,0);
      FUN_005169e2();
      FUN_0045eb8b();
      param_1[1] = 0;
      piVar4 = (int *)FUN_005169e2();
      uVar10 = 0;
      uVar9 = piVar4[1] - *piVar4 >> 2;
      if (uVar9 != 0) {
        do {
          puVar1 = (uint *)(*(int *)(*piVar4 + uVar10 * 4) + 0xdc);
          *puVar1 = *puVar1 & 0xfffffffe;
          uVar10 = uVar10 + 1;
        } while (uVar10 < uVar9);
      }
      if (*(int *)(DAT_007a08e8 + 0x434) == 0) {
        piVar6 = (int *)FUN_00516b18();
        piVar4 = (int *)*piVar6;
        iVar3 = piVar6[1] - (int)piVar4 >> 2;
        local_10 = 0;
        if (0 < iVar3) {
          do {
            if (*(int *)(*piVar4 + 0xd4) == local_c[0x35]) {
              FUN_0045ebda(local_10);
              break;
            }
            local_10 = local_10 + 1;
            piVar4 = piVar4 + 1;
          } while (local_10 < iVar3);
        }
      }
      iVar11 = 1;
      iVar3 = *DAT_007992a8;
      iVar7 = (int)*(char *)*param_1;
      iVar8 = FUN_00516b31(-1);
      FUN_0051b02e(extraout_ECX,iVar8,iVar7,iVar3,iVar11);
      (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x14))();
    }
    else {
      piVar4 = FUN_00571db0();
      puVar5 = (undefined4 *)FUN_0056e300(0x25c8,0x10,0,0,piVar4);
      if (puVar5 == (undefined4 *)0x0) {
        puVar5 = (undefined4 *)0x0;
      }
      else {
        iVar3 = FUN_004f6235(DAT_007992a4,0);
        puVar5 = FUN_0046a68b(puVar5,*(undefined4 **)(*(int *)(iVar3 + 0x10) + 0x10));
      }
      pbVar2 = (byte *)(puVar5 + 0x36);
      *pbVar2 = *pbVar2 ^ (*(byte *)*param_1 ^ *pbVar2) & 0x7f;
      FUN_0046dac4(puVar5 + 0x38,8,0.0,0.0,0.0,
                   *(char **)(*(int *)(*(int *)(DAT_007992bc + 0x74) * 0x78 + 0xc + DAT_007992b8) +
                             8),0,0);
      if (*(int *)(DAT_007a08e8 + 0x434) == 0) {
        FUN_00516b18();
        FUN_0045eb8b();
        piVar4 = (int *)FUN_00516b18();
        if (4 < (uint)(piVar4[1] - *piVar4 >> 2)) {
          iVar3 = 0;
          FUN_00516b18();
          FUN_0045ebda(iVar3);
        }
      }
      param_1[1] = 0;
    }
  }
  return;
}

