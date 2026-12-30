// FUN_006126a0 at 006126a0

int * FUN_006126a0(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 *unaff_EBP;
  uint uVar8;
  int unaff_ESI;
  undefined4 *puVar9;
  uint uVar10;
  int *piVar11;
  int *piVar12;
  int iVar13;
  int *piStack_5c;
  int *piStack_58;
  uint uStack_54;
  int *piStack_50;
  uint uStack_4c;
  uint local_34;
  uint uStack_30;
  int iStack_28;
  
  local_34 = 0;
  piStack_50 = *(int **)(*(int *)(param_1 + 0x10) + 8);
  uStack_4c = param_1 + 0x20;
  uStack_54 = 0x6126cb;
  (**(code **)(*piStack_50 + 0x30))();
  piVar11 = *(int **)(*(int *)(DAT_007d472c + 0x7a0) + 8);
  uStack_54 = 0;
  piStack_58 = (int *)&stack0xffffffc4;
  piVar1 = *(int **)(param_1 + 0x1c);
  piStack_5c = (int *)0x1;
  iVar13 = *(int *)(param_1 + 0x18);
  piVar12 = *(int **)(param_1 + 0x3c);
  iVar2 = (**(code **)(*piVar11 + 0x5c))(piVar11,*(undefined4 *)(param_1 + 0x38),piVar12,iVar13,0);
  if (iVar2 < 0) {
    piStack_50 = (int *)0x0;
  }
  if (*(int *)(param_1 + 0x40) != 0) {
    piVar3 = FUN_00612b80();
    piStack_5c = (int *)0x0;
    piVar11 = piVar3;
    (**(code **)(*piVar3 + 0x48))(piVar3,0,&piStack_5c);
    (**(code **)(*piVar3 + 8))(piVar3);
    (**(code **)(*piVar12 + 0x34))(piVar12,&uStack_54,0,0);
    uStack_54 = *(uint *)(param_1 + 0x38);
    piStack_50 = *(int **)(param_1 + 0x3c);
    piStack_5c = (int *)0x0;
    piStack_58 = (int *)0x0;
    uVar4 = (**(code **)(*piVar11 + 0x34))(piVar11);
    uStack_54 = 0;
    uStack_4c = uVar4;
    if (uVar4 != 0) {
      do {
        uVar10 = uStack_54;
        uVar8 = 0;
        piStack_58 = (int *)0x0;
        iVar2 = (**(code **)(*piVar1 + 0x48))(piVar1,uStack_54,&piStack_58);
        if ((iVar2 == 0) && (piStack_58 != (int *)0x0)) {
          D3DXLoadSurfaceFromMemory
                    (piStack_58,0,0,unaff_EBP,*(undefined4 *)(param_1 + 0x20),unaff_ESI,0,
                     &stack0xffffffc4,2,0);
          if (uVar10 < uVar4 - 1) {
            local_34 = (int)local_34 / 2;
            unaff_ESI = unaff_ESI / 2;
            uStack_30 = (int)uStack_30 / 2;
            if ((int)local_34 < 1) {
              local_34 = 1;
            }
            if ((int)uStack_30 < 1) {
              uStack_30 = 1;
            }
            puVar5 = unaff_EBP;
            uVar4 = uStack_4c;
            param_1 = iStack_28;
            puVar9 = unaff_EBP;
            uVar10 = uStack_54;
            if (uStack_30 != 0) {
              do {
                uVar7 = 0;
                puVar6 = puVar5;
                if (local_34 != 0) {
                  do {
                    *puVar9 = *puVar6;
                    uVar7 = uVar7 + 1;
                    puVar9 = puVar9 + 1;
                    puVar6 = puVar6 + 2;
                  } while (uVar7 < local_34);
                }
                uVar8 = uVar8 + 1;
                puVar5 = puVar5 + unaff_ESI;
              } while (uVar8 < uStack_30);
            }
          }
          (**(code **)(*piStack_58 + 8))(piStack_58);
        }
        uStack_54 = uVar10 + 1;
      } while (uStack_54 < uVar4);
    }
    if (piStack_5c != (int *)0x0) {
      (**(code **)(*piStack_5c + 0x38))(piStack_5c);
      (**(code **)(*piVar1 + 8))(piVar1);
    }
  }
  (**(code **)(*piVar1 + 0x54))(piVar1,0);
  piVar11 = (int *)(*(int *)(param_1 + 0x14) + 8);
  if (iVar13 != *piVar11) {
    if (iVar13 != 0) {
      FUN_00610b30(iVar13);
    }
    iVar2 = *piVar11;
    *piVar11 = iVar13;
    if (iVar2 != 0) {
      FUN_00610bc0(iVar2);
    }
  }
  *(undefined4 *)(*(int *)(param_1 + 0x14) + 0xc) = 1;
  if (iVar13 != 0) {
    FUN_00610bc0(iVar13);
  }
  return piStack_58;
}

