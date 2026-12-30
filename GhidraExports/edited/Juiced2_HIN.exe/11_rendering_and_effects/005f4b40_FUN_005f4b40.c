// FUN_005f4b40 at 005f4b40

undefined4 FUN_005f4b40(int param_1,int param_2)

{
  int ***pppiVar1;
  int **ppiVar2;
  undefined4 uVar3;
  int **ppiVar4;
  int iVar5;
  int ***pppiVar6;
  int *unaff_ESI;
  uint uVar7;
  int ***pppiVar8;
  int *piVar9;
  int ***apppiStack_d8 [4];
  int ***pppiStack_c8;
  int **ppiStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  int **ppiStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  int **ppiStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  int **ppiStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int **ppiStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int *local_14;
  int iStack_8;
  int iStack_4;
  
  uVar7 = *(uint *)(param_1 + 8);
  *(undefined4 *)(param_2 + 0x20) = *(undefined4 *)(param_1 + 0xc);
  if ((uVar7 == 0x10) || (uVar7 == 0x20)) {
    iVar5 = (**(code **)(*unaff_ESI + 0x20))();
    uVar3 = DAT_007a0d54;
    if (iVar5 < 0) {
      local_14 = (int *)0x17;
    }
    ppiStack_c4 = (int **)0x4b;
    uStack_c0 = 0x4d;
    ppiStack_84 = (int **)0x4b;
    uStack_80 = 0x4d;
    uStack_70 = 0x4b;
    uStack_6c = 0x4d;
    ppiStack_b0 = (int **)0x1;
    uStack_a8 = 1;
    uStack_64 = 1;
    uStack_5c = 1;
    uStack_54 = 1;
    uStack_50 = 1;
    uVar7 = uVar7 >> 4;
    apppiStack_d8[3] = (int ***)(apppiStack_d8 + 0x25);
    apppiStack_d8[1] = (int ***)(apppiStack_d8 + 0x15);
    pppiStack_c8 = (int ***)(apppiStack_d8 + 0xf);
    apppiStack_d8[2] = (int ***)(apppiStack_d8 + 5);
    apppiStack_d8[0] = (int ***)(apppiStack_d8 + 10);
    pppiVar6 = apppiStack_d8[uVar7];
    piVar9 = *(int **)(&stack0xffffff20 + uVar7 * 4);
    ppiStack_9c = (int **)0x16;
    uStack_3c = 0x16;
    uStack_38 = 0x16;
    uStack_98 = 0x23;
    uStack_94 = 0x15;
    uStack_90 = 0x21;
    uStack_8c = 0x17;
    uStack_88 = 0;
    uStack_bc = 0x4f;
    uStack_b8 = 0x50;
    uStack_b4 = 0;
    uStack_ac = 0;
    uStack_a4 = 0;
    uStack_a0 = 0;
    ppiStack_44 = (int **)0x17;
    uStack_40 = 0x18;
    uStack_34 = 0x23;
    uStack_30 = 0x15;
    uStack_2c = 0x21;
    uStack_28 = 0x17;
    uStack_24 = 0;
    uStack_7c = 0x4f;
    uStack_78 = 0x50;
    uStack_74 = 0x49;
    uStack_68 = 0;
    uStack_60 = 0;
    uStack_58 = 0;
    uStack_4c = 0;
    uStack_48 = 0;
    if (*pppiVar6 != (int **)0x0) {
      apppiStack_d8[1] = apppiStack_d8[uVar7 + 2];
      do {
        ppiVar4 = *apppiStack_d8[1];
        ppiVar2 = DAT_0079c7d8;
        pppiVar8 = apppiStack_d8[1];
        while (DAT_0079c7d8 = ppiVar4, DAT_0079c7d8 != (int **)0x0) {
          if (*(int *)(iStack_8 + 0xc) != 0) {
            DAT_0079c7d8 = (int **)local_14;
          }
          iVar5 = (**(code **)(*unaff_ESI + 0x24))();
          if ((-1 < iVar5) && (iVar5 = (**(code **)(*unaff_ESI + 0x28))(), -1 < iVar5)) {
            *(int ***)(iStack_4 + 8) = *pppiVar8;
            *(int ***)(iStack_4 + 0x28) = *pppiVar6;
            DAT_0076991c = (uint)(*piVar9 != 0) * 4 + 2;
            DAT_007a0d54 = uVar3;
            if ((*(int *)(iStack_8 + 0x44) != 0) &&
               (((iVar5 = (**(code **)(*unaff_ESI + 0x2c))(), -1 < iVar5 &&
                 (iVar5 = (**(code **)(*unaff_ESI + 0x2c))(), -1 < iVar5)) &&
                (*(int ****)(iStack_8 + 0x44) != (int ***)0x0)))) {
              if (apppiStack_d8[1] < *(int ****)(iStack_8 + 0x44)) {
                *(int ****)(iStack_8 + 0x44) = apppiStack_d8[1];
              }
              *(undefined4 *)(iStack_4 + 0x10) = 1;
              *(int *)(iStack_4 + 0x14) = *(int *)(iStack_8 + 0x44) + -1;
            }
            (**(code **)(*unaff_ESI + 0x28))();
            (**(code **)(*unaff_ESI + 0x28))();
            (**(code **)(*unaff_ESI + 0x28))();
            return 1;
          }
          pppiVar1 = pppiVar8 + 1;
          pppiVar8 = pppiVar8 + 1;
          ppiVar2 = DAT_0079c7d8;
          ppiVar4 = *pppiVar1;
        }
        piVar9 = piVar9 + 1;
        pppiVar6 = pppiVar6 + 1;
        DAT_0079c7d8 = ppiVar2;
      } while (*pppiVar6 != (int **)0x0);
    }
  }
  return 0;
}

