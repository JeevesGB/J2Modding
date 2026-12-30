// FUN_00612c30 at 00612c30

/* WARNING: Removing unreachable block (ram,0x00612dc0) */

undefined4 FUN_00612c30(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  int *piVar7;
  undefined4 *unaff_EBP;
  uint uVar8;
  int unaff_ESI;
  int *unaff_EDI;
  undefined4 *puVar9;
  int *piStack_50;
  int *piStack_4c;
  int *piStack_48;
  undefined4 *puStack_44;
  undefined4 local_30;
  uint uStack_2c;
  uint uStack_28;
  int *local_24;
  int iStack_20;
  
  piVar7 = *(int **)(*(int *)(param_1 + 0x14) + 8);
  puStack_44 = (undefined4 *)0x612c4a;
  local_24 = piVar7;
  piVar1 = FUN_00612b80();
  puStack_44 = &local_30;
  local_30 = 0;
  piStack_48 = (int *)0x0;
  piStack_50 = (int *)0x612c60;
  piStack_4c = piVar1;
  (**(code **)(*piVar1 + 0x48))();
  piStack_50 = piVar1;
  (**(code **)(*piVar1 + 8))();
  (**(code **)(*unaff_EDI + 0x34))(unaff_EDI,&uStack_28);
  uStack_28 = *(uint *)(param_1 + 0x38);
  local_24 = *(int **)(param_1 + 0x3c);
  local_30 = 0;
  uStack_2c = 0;
  puVar2 = (undefined4 *)(**(code **)(*piVar7 + 0x34))(piVar7);
  piStack_4c = (int *)0x0;
  puStack_44 = puVar2;
  if (puVar2 != (undefined4 *)0x0) {
    do {
      piVar1 = piStack_4c;
      piStack_50 = (int *)0x0;
      iVar3 = (**(code **)(*piVar7 + 0x48))(piVar7,piStack_4c,&piStack_50);
      if ((iVar3 == 0) && (piStack_50 != (int *)0x0)) {
        D3DXLoadSurfaceFromMemory
                  (piStack_50,0,0,unaff_EBP,*(undefined4 *)(param_1 + 0x20),unaff_ESI,0,
                   &stack0xffffffcc,2,0);
        if (piVar1 < (int)puVar2 - 1U) {
          uStack_2c = (int)uStack_2c / 2;
          unaff_ESI = unaff_ESI / 2;
          uStack_28 = (int)uStack_28 / 2;
          if ((int)uStack_2c < 1) {
            uStack_2c = 1;
          }
          if ((int)uStack_28 < 1) {
            uStack_28 = 1;
          }
          uVar8 = 0;
          puVar4 = unaff_EBP;
          piVar7 = piStack_48;
          puVar2 = puStack_44;
          param_1 = iStack_20;
          puVar9 = unaff_EBP;
          piVar1 = piStack_4c;
          if (uStack_28 != 0) {
            do {
              uVar6 = 0;
              puVar5 = puVar4;
              if (uStack_2c != 0) {
                do {
                  *puVar9 = *puVar5;
                  uVar6 = uVar6 + 1;
                  puVar9 = puVar9 + 1;
                  puVar5 = puVar5 + 2;
                } while (uVar6 < uStack_2c);
              }
              uVar8 = uVar8 + 1;
              puVar4 = puVar4 + unaff_ESI;
            } while (uVar8 < uStack_28);
          }
        }
        (**(code **)(*piStack_50 + 8))(piStack_50);
      }
      piStack_4c = (int *)((int)piVar1 + 1);
    } while (piStack_4c < puVar2);
  }
  return 1;
}

