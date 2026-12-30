// FUN_0047c022 at 0047c022

/* WARNING: Type propagation algorithm not settling */

void FUN_0047c022(int param_1,int *param_2)

{
  float *pfVar1;
  byte bVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  undefined3 extraout_var_02;
  undefined3 extraout_var_03;
  undefined3 extraout_var_04;
  float fVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  int iVar14;
  int aiStack_40 [3];
  int *local_34;
  undefined4 *local_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  int aiStack_1c [6];
  
  piVar7 = *(int **)(*(int *)(param_1 + 0x1ab4) + 0x14);
  local_34 = piVar7;
  if (piVar7 != (int *)0x0) {
    FUN_0056f0c0();
  }
  (**(code **)(*piVar7 + 4))(&local_30);
  puVar3 = (undefined4 *)FUN_0048030b();
  iVar4 = (**(code **)(*(int *)*puVar3 + 0x28))();
  FUN_0047f543();
  FUN_0040c61c((int *)&local_34);
  if (iVar4 != 0) {
    iVar14 = 1;
    uVar12 = 0;
    iVar11 = 0;
    uVar10 = 0xffffffff;
    iVar4 = -1;
    uVar9 = 0xffffffff;
    uVar8 = 0xffffffff;
    puVar3 = (undefined4 *)(param_1 + 0x1b18);
    piVar7 = aiStack_40;
    aiStack_40[0] = 0;
    aiStack_40[1] = 0;
    local_30 = puVar3;
    uVar5 = (**(code **)(**(int **)(param_1 + 0x1aa4) + 4))(&local_34);
    FUN_005ebe40((int)param_2,uVar5,piVar7,puVar3,uVar8,uVar9,iVar4,uVar10,iVar11,uVar12,iVar14);
    FUN_0040c61c((int *)&local_34);
    bVar2 = FUN_0042b723(*(void **)(param_1 + 0x1a64),*(uint *)(param_1 + 0x1a60));
    if (*(uint *)(param_1 + 0x1a58 + CONCAT31(extraout_var,bVar2) * 4) < 0x32) {
      if (*(float *)(param_1 + 0x1a74) <= DAT_0078baf4) {
        bVar2 = FUN_0042b723(*(void **)(param_1 + 0x1a64),*(uint *)(param_1 + 0x1a60));
        local_34 = (int *)(*(int *)(param_1 + 0x1a58 + CONCAT31(extraout_var_00,bVar2) * 4) * 0x84 +
                           0xc + param_1);
        bVar2 = FUN_0042b723((void *)local_34[2],local_34[1]);
        if (*(short *)((int)local_34 + CONCAT31(extraout_var_01,bVar2) * 2) == -1) {
          fStack_20 = 1.0;
          fStack_2c = 1.0;
          fStack_28 = 1.0;
          fStack_24 = 1.0;
        }
        else {
          bVar2 = FUN_0042b723(*(void **)(param_1 + 0x1a64),*(uint *)(param_1 + 0x1a60));
          pfVar1 = (float *)(*(int *)(param_1 + 0x1a58 + CONCAT31(extraout_var_02,bVar2) * 4) * 0x84
                             + 100 + param_1);
          fStack_2c = *pfVar1;
          fStack_28 = pfVar1[1];
          fStack_24 = pfVar1[2];
          fStack_20 = pfVar1[3];
        }
      }
      else {
        fStack_2c = 1.0 - (2.5 - *(float *)(param_1 + 0x1a74));
        fStack_20 = 1.0;
        fStack_28 = fStack_2c;
        fStack_24 = fStack_2c;
      }
      bVar2 = FUN_0042b723(*(void **)(param_1 + 0x1a64),*(uint *)(param_1 + 0x1a60));
      iVar4 = DAT_007a08e8;
      fStack_20 = (float)*(byte *)((*(int *)(param_1 + 0x1a58 + CONCAT31(extraout_var_03,bVar2) * 4)
                                   + 1) * 0x84 + param_1) * 0.003921569;
      fVar6 = *(float *)(param_1 + 0x1a74) - *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24);
      *(float *)(param_1 + 0x1a74) = fVar6;
      if (fVar6 < 0.0) {
        *(undefined4 *)(param_1 + 0x1a74) = 0x40200000;
      }
      aiStack_1c[0] = *(int *)(param_1 + 0x1ad8);
      aiStack_1c[1] = *(undefined4 *)(param_1 + 0x1ae0);
      aiStack_1c[2] = *(undefined4 *)(param_1 + 0x1adc);
      aiStack_1c[3] = *(undefined4 *)(param_1 + 0x1ae4);
      aiStack_40[0] = 0;
      do {
        if (aiStack_1c[aiStack_40[0]] != 0) {
          (**(code **)(**(int **)(iVar4 + 4) + 0x58))
                    (*(undefined4 *)(param_1 + 0x1ad4),aiStack_1c[aiStack_40[0]]);
          bVar2 = FUN_0042b723(*(void **)(param_1 + 0x1a64),*(uint *)(param_1 + 0x1a60));
          FUN_0047c36d(param_1,param_2,
                       *(int *)(param_1 + 0x1a58 + CONCAT31(extraout_var_04,bVar2) * 4),
                       (int)&fStack_2c);
          iVar4 = DAT_007a08e8;
        }
        aiStack_40[0] = aiStack_40[0] + 1;
      } while (aiStack_40[0] < 4);
      iVar14 = 0;
      uVar13 = 0;
      (**(code **)(**(int **)(iVar4 + 4) + 0x58))();
      iVar11 = 1;
      uVar12 = 0;
      iVar4 = 0;
      uVar10 = 0xffffffff;
      uVar9 = 0xffffffff;
      puVar3 = (undefined4 *)0xffffffff;
      uVar8 = 0xffffffff;
      uVar5 = (**(code **)(**(int **)(param_1 + 0x1aa8) + 4))
                        (aiStack_40 + 1,&stack0xffffffb8,aiStack_40[2]);
      FUN_005ebe40((int)param_2,uVar5,uVar8,puVar3,uVar9,uVar10,iVar4,uVar12,iVar11,uVar13,iVar14);
      FUN_0040c61c((int *)&local_34);
    }
  }
  FUN_0040c332(aiStack_40 + 2);
  return;
}

