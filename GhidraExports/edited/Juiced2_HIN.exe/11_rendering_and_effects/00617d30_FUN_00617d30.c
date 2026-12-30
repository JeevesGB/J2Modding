// FUN_00617d30 at 00617d30

void FUN_00617d30(int param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piStack_f8;
  int *piStack_f4;
  int aiStack_f0 [2];
  int **ppiStack_e8;
  int *piStack_d0;
  int *piStack_cc;
  int iStack_c8;
  int *piStack_c4;
  int *piStack_c0;
  int aiStack_bc [2];
  int *piStack_b4;
  int *piStack_b0;
  int *piStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined *puStack_9c;
  int iStack_98;
  undefined4 uStack_94;
  int *piStack_90;
  int iStack_8c;
  int *piStack_88;
  int *piStack_84;
  undefined1 *puStack_80;
  int *piStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined1 auStack_3c [16];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  if (param_2 != 0) {
    piStack_7c = *(int **)(*(int *)(param_1 + 0x14) + 8);
    uStack_70 = 0;
    uStack_74 = 0;
    uStack_78 = 0;
    puStack_80 = (undefined1 *)0x617d5f;
    (**(code **)(*piStack_7c + 0x48))();
    piStack_84 = *(int **)(param_1 + 0x20);
    puStack_80 = auStack_3c;
    piStack_88 = (int *)0x617d6e;
    (**(code **)(*piStack_84 + 0x30))();
    *(undefined4 *)(param_1 + 0x34) = uStack_2c;
    *(undefined4 *)(param_1 + 0x3c) = uStack_2c;
    *(undefined4 *)(param_1 + 0x38) = uStack_28;
    *(undefined4 *)(param_1 + 0x40) = uStack_28;
    piStack_88 = *(int **)(*(int *)(param_1 + 0x14) + 8);
    iStack_8c = 0x617d90;
    (**(code **)(*piStack_88 + 0x14))();
    if (DAT_0076bac8 == 0) {
      *(undefined4 *)(param_1 + 0x18) = 0;
    }
    else {
      piStack_ac = *(int **)(*(int *)(param_1 + 0x14) + 8);
      if (DAT_007a0c14 == 0) {
        iStack_98 = DAT_0076bac8 + -1;
        puStack_9c = (undefined *)0x1;
      }
      else {
        iStack_98 = *(int *)(DAT_0076bac8 * 4 + 0x7695ac);
        puStack_9c = (&PTR_s_bad_allocation_0076959c)[DAT_0076bac8];
      }
      iStack_8c = 0;
      piStack_90 = (int *)(param_1 + 0x18);
      uStack_94 = 1;
      uStack_a4 = *(undefined4 *)(param_1 + 0x40);
      uStack_a8 = *(undefined4 *)(param_1 + 0x3c);
      uStack_a0 = 0x4b;
      piStack_b0 = (int *)0x617dda;
      (**(code **)(*piStack_ac + 0x74))();
    }
    piStack_ac = *(int **)(*(int *)(param_1 + 0x14) + 8);
    uStack_a4 = *(undefined4 *)(param_1 + 0x40);
    iStack_8c = 0;
    uStack_94 = 1;
    iStack_98 = 0;
    puStack_9c = (undefined *)0x0;
    uStack_a0 = 0x4b;
    uStack_a8 = *(undefined4 *)(param_1 + 0x3c);
    piStack_b0 = (int *)0x617e02;
    piStack_90 = (int *)(param_1 + 0x1c);
    (**(code **)(*piStack_ac + 0x74))();
    piStack_b4 = *(int **)(param_1 + 0x1c);
    if (piStack_b4 == (int *)0x0) {
      *(undefined4 *)(param_1 + 0x30) = 0;
    }
    else {
      piStack_b0 = &iStack_8c;
      aiStack_bc[1] = 0x617e15;
      (**(code **)(*piStack_b4 + 0x30))();
      if (((iStack_8c == 0x49) || (iStack_8c == 0x4b)) || (iStack_8c == 0x4f)) {
        *(undefined4 *)(param_1 + 0x30) = 6;
      }
      else {
        *(undefined4 *)(param_1 + 0x30) = 2;
      }
    }
    if (DAT_0076bac8 != 0) {
      piStack_d0 = *(int **)(*(int *)(param_1 + 0x14) + 8);
      if (DAT_007a0c14 == 0) {
        aiStack_bc[0] = DAT_0076bac8 + -1;
        piStack_c0 = (int *)0x1;
      }
      else {
        aiStack_bc[0] = *(int *)(DAT_0076bac8 * 4 + 0x7695ac);
        piStack_c0 = (int *)(&PTR_s_bad_allocation_0076959c)[DAT_0076bac8];
      }
      piStack_b0 = (int *)0x0;
      piStack_b4 = (int *)(param_1 + 0x2c);
      aiStack_bc[1] = 0;
      piStack_cc = *(int **)(param_1 + 0x3c);
      iStack_c8 = *(undefined4 *)(param_1 + 0x40);
      piStack_c4 = (int *)0x15;
      (**(code **)(*piStack_d0 + 0x70))();
    }
    piStack_d0 = *(int **)(*(int *)(param_1 + 0x14) + 8);
    piStack_b0 = (int *)0x0;
    piStack_b4 = (int *)&puStack_9c;
    iStack_c8 = *(undefined4 *)(param_1 + 0x40);
    aiStack_bc[1] = 0;
    aiStack_bc[0] = 0x15;
    piStack_c0 = (int *)0x1;
    piStack_c4 = (int *)0x1;
    piStack_cc = *(int **)(param_1 + 0x3c);
    (**(code **)(*piStack_d0 + 0x5c))();
    (**(code **)(*piStack_c0 + 0x48))();
    aiStack_bc[0] = 1;
    aiStack_bc[1] = 1;
    piStack_b4 = (int *)0x1;
    piStack_b0 = (int *)0x3;
    piStack_ac = (int *)0x3;
    uStack_a8 = 0;
    ppiStack_e8 = (int **)0x617ef6;
    FUN_0061c950((int *)&piStack_c4,aiStack_bc);
    iStack_c8 = param_1 + 0x68;
    ppiStack_e8 = (int **)0x617f10;
    FUN_0061cb50(piStack_cc,(int *)&piStack_c4);
    FUN_00618c20();
    FUN_0059b160((int *)&piStack_c0);
    piVar1 = piStack_c4;
    if (piStack_c4 != (int *)0x0) {
      uVar2 = InterlockedDecrement(piStack_c4 + 1);
      if ((uVar2 & 0x3fff) == 0) {
        if (0x4000 < (uVar2 & 0x7ffc000)) {
          (**(code **)(*piVar1 + 0xc))();
        }
        FUN_0056f130();
      }
    }
    aiStack_bc[0] = 2;
    aiStack_bc[1] = 2;
    piStack_b4 = (int *)0x2;
    piStack_b0 = (int *)0x3;
    piStack_ac = (int *)0x3;
    uStack_a8 = 0;
    ppiStack_e8 = (int **)0x617f92;
    FUN_0061c950((int *)&piStack_c4,aiStack_bc);
    ppiStack_e8 = (int **)0x617fa5;
    FUN_0061cb50(piStack_cc,(int *)&piStack_c4);
    FUN_00618c20();
    FUN_0059b160((int *)&piStack_c0);
    piVar1 = piStack_c4;
    if (piStack_c4 != (int *)0x0) {
      uVar2 = InterlockedDecrement(piStack_c4 + 1);
      if ((uVar2 & 0x3fff) == 0) {
        if (0x4000 < (uVar2 & 0x7ffc000)) {
          (**(code **)(*piVar1 + 0xc))();
        }
        FUN_0056f130();
      }
    }
    (**(code **)(*piStack_cc + 8))();
    piVar1 = *(int **)(*(int *)(param_1 + 0x14) + 8);
    ppiStack_e8 = &piStack_d0;
    aiStack_f0[1] = 0;
    aiStack_f0[0] = 0x15;
    piStack_f4 = (int *)0x1;
    piStack_f8 = (int *)0x1;
    piVar5 = *(int **)(param_1 + 0x3c);
    (**(code **)(*piVar1 + 0x5c))(piVar1,piVar5,*(undefined4 *)(param_1 + 0x40));
    uVar4 = 0;
    (**(code **)(*piStack_f4 + 0x48))(piStack_f4,0,param_1 + 0x28);
    aiStack_f0[0] = 1;
    aiStack_f0[1] = 1;
    ppiStack_e8 = (int **)0x1;
    FUN_0061c950((int *)&piStack_f8,aiStack_f0);
    FUN_0061cb50(piVar5,(int *)&piStack_f8);
    FUN_00618c20();
    FUN_0059b160((int *)&piStack_f4);
    piVar1 = piStack_f8;
    if (piStack_f8 != (int *)0x0) {
      uVar2 = InterlockedDecrement(piStack_f8 + 1);
      if ((uVar2 & 0x3fff) == 0) {
        if (0x4000 < (uVar2 & 0x7ffc000)) {
          (**(code **)(*piVar1 + 0xc))();
        }
        FUN_0056f130();
      }
    }
    (**(code **)(*piVar5 + 8))(piVar5);
    piVar1 = (int *)(param_1 + 0x54);
    FUN_005d6870(&piStack_f8);
    piVar5 = piStack_f8;
    (**(code **)*piStack_f8)("PostProcessing");
    (**(code **)(*piVar5 + 8))(&DAT_007375a8);
    iVar3 = (**(code **)(*piVar5 + 0x10))("FrameBufferTexture");
    if (piVar1 != (int *)0x0) {
      *piVar1 = iVar3;
    }
    if (iVar3 != 0) {
      (**(code **)(*piVar5 + 0x2c))(iVar3,uVar4);
    }
    *(int **)(param_1 + 0x4c) = piVar5;
    (**(code **)(*piVar5 + 0x2c))(*piVar1,uVar4);
    return;
  }
  if (*(int **)(param_1 + 0x1c) != (int *)0x0) {
    uStack_70 = 0x618149;
    (**(code **)(**(int **)(param_1 + 0x1c) + 8))();
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  if (*(int **)(param_1 + 0x18) != (int *)0x0) {
    uStack_70 = 0x61815b;
    (**(code **)(**(int **)(param_1 + 0x18) + 8))();
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  if (*(int **)(param_1 + 0x20) != (int *)0x0) {
    uStack_70 = 0x61816d;
    (**(code **)(**(int **)(param_1 + 0x20) + 8))();
    *(undefined4 *)(param_1 + 0x20) = 0;
  }
  if (*(int **)(param_1 + 0x24) != (int *)0x0) {
    uStack_70 = 0x61817f;
    (**(code **)(**(int **)(param_1 + 0x24) + 8))();
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  if (*(int **)(param_1 + 0x28) != (int *)0x0) {
    uStack_70 = 0x618191;
    (**(code **)(**(int **)(param_1 + 0x28) + 8))();
    *(undefined4 *)(param_1 + 0x28) = 0;
  }
  if (*(int **)(param_1 + 0x2c) != (int *)0x0) {
    uStack_70 = 0x6181a3;
    (**(code **)(**(int **)(param_1 + 0x2c) + 8))();
    *(undefined4 *)(param_1 + 0x2c) = 0;
  }
  iVar3 = *(int *)(param_1 + 0x68);
  if (iVar3 != 0) {
    *(undefined4 *)(param_1 + 0x68) = 0;
    piVar1 = (int *)(*(int *)(*(int *)(iVar3 + 8) + 4) + 8 + iVar3);
    uStack_70 = 0x6181c4;
    uVar2 = InterlockedDecrement(piVar1 + 1);
    if ((uVar2 & 0x3fff) == 0) {
      if (0x4000 < (uVar2 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  iVar3 = *(int *)(param_1 + 0x6c);
  if (iVar3 != 0) {
    *(undefined4 *)(param_1 + 0x6c) = 0;
    piVar1 = (int *)(*(int *)(*(int *)(iVar3 + 8) + 4) + 8 + iVar3);
    uStack_70 = 0x618207;
    uVar2 = InterlockedDecrement(piVar1 + 1);
    if ((uVar2 & 0x3fff) == 0) {
      if (0x4000 < (uVar2 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  iVar3 = *(int *)(param_1 + 0x70);
  if (iVar3 != 0) {
    *(undefined4 *)(param_1 + 0x70) = 0;
    piVar1 = (int *)(*(int *)(*(int *)(iVar3 + 8) + 4) + 8 + iVar3);
    uStack_70 = 0x61824a;
    uVar2 = InterlockedDecrement(piVar1 + 1);
    if ((uVar2 & 0x3fff) == 0) {
      if (0x4000 < (uVar2 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if (*(int *)(param_1 + 0x4c) != 0) {
    FUN_0056f0d0();
    *(undefined4 *)(param_1 + 0x4c) = 0;
  }
  return;
}

