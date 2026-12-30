// FUN_0041ed58 at 0041ed58

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0041ed58(int param_1)

{
  int iVar1;
  bool bVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined3 extraout_var;
  int extraout_ECX;
  undefined4 *extraout_ECX_00;
  void *this;
  int iVar6;
  undefined4 uStack_1c;
  int *piStack_18;
  undefined4 *puStack_14;
  
  *(undefined ***)(param_1 + -0x94) = CRaceTrack::vftable;
  piVar3 = (int *)(param_1 + -0x90);
  *(undefined ***)(*(int *)(*piVar3 + 4) + -0x90 + param_1) = CRaceTrack::vftable;
  *(undefined ***)(*(int *)(*piVar3 + 8) + -0x90 + param_1) = CRaceTrack::vftable;
  *(int *)(*(int *)(*piVar3 + 4) + -0x94 + param_1) = *(int *)(*piVar3 + 4) + -0x90;
  FUN_004f5cbc((int *)(DAT_007992b0 + 4));
  FUN_0041daec(0);
  DAT_00768818 = DAT_00774e6c;
  DAT_0076881c = 1;
  DAT_00768814 = DAT_007733b0;
  DAT_007a0aa0 = 0;
  DAT_007a0dbc = 0;
  piVar3 = (int *)FUN_0052c712();
  (**(code **)(*piVar3 + 0xc))();
  piVar3 = (int *)FUN_0052c712();
  (**(code **)(*piVar3 + 0x14))();
  FUN_00408e32(0);
  *(undefined4 *)(*(int *)(DAT_007992bc + 0x6c) + 0xbe4) = 0;
  piVar3 = (int *)FUN_00409b54();
  uStack_1c._3_1_ = *piVar3 != 0;
  FUN_00499328();
  if (uStack_1c._3_1_ != '\0') {
    piVar3 = (int *)FUN_00409b54();
    *(undefined4 *)(*piVar3 + 0x1c) = 0;
    FUN_0052388f(extraout_ECX);
    FUN_00499328();
  }
  piVar3 = (int *)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x658);
  if (*piVar3 != 0) {
    *piVar3 = 0;
  }
  puVar4 = (undefined4 *)(param_1 + -0x88);
  piStack_18 = (int *)0x5;
  do {
    puStack_14 = (undefined4 *)*puVar4;
    if (puStack_14 != (undefined4 *)0x0) {
      FUN_0040eb1a(puStack_14);
      FUN_0056e3b0((int)puStack_14);
      *puVar4 = 0;
    }
    puVar4 = puVar4 + 1;
    piStack_18 = (int *)((int)piStack_18 + -1);
  } while (piStack_18 != (int *)0x0);
  FUN_00570450();
  _DAT_007a0fb8 = 0;
  FUN_00499391();
  FUN_005c4a20(*(int *)(DAT_007a08e8 + 0x400));
  iVar6 = *(int *)(DAT_007a08e8 + 0x3a0);
  *(undefined4 *)(iVar6 + 4) = 0;
  *(undefined4 *)(iVar6 + 0x14) = 0;
  *(undefined4 *)(iVar6 + 0xc) = 0;
  *(undefined4 *)(iVar6 + 0x10) = 0;
  *(undefined4 *)(iVar6 + 8) = 0;
  *(undefined4 *)(iVar6 + 0x54) = *(undefined4 *)(iVar6 + 0x50);
  if (*(int *)(DAT_007992bc + 0x60) != 0) {
    FUN_00518daf();
  }
  puVar4 = (undefined4 *)(**(code **)(**(int **)(DAT_007a08e8 + 4) + 4))();
  (**(code **)(*(int *)*puVar4 + 0x2c))(0x3f800000);
  puVar4 = (undefined4 *)(**(code **)(**(int **)(DAT_007a08e8 + 4) + 8))();
  (**(code **)(*(int *)*puVar4 + 0x2c))(0x3f800000);
  if (*(int *)(DAT_007a08e8 + 0x78) != 0) {
    piVar3 = *(int **)(*(int *)(DAT_007a08e8 + 0x78) + 0x28);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x24))();
    }
    FUN_005c4a20(*(int *)(*(int *)(DAT_007a08e8 + 0x78) + 0x20));
    if (*(int *)(DAT_007a08d8 + 0x160) != 0) {
      piVar3 = (int *)(*(int *)(DAT_007a08e8 + 0x78) + 0x154);
      FUN_005c4a20(*piVar3);
      FUN_005c4a90(*piVar3);
    }
  }
  uStack_1c = *(int *)(DAT_007a08e8 + 0x88);
  for (piVar3 = *(int **)(uStack_1c + 8); piVar3 != *(int **)(uStack_1c + 0xc); piVar3 = piVar3 + 1)
  {
    FUN_0045a742(*piVar3,(undefined4 *)0x0);
  }
  if ((~*(uint *)(*(int *)(DAT_007a08e8 + 4) + 0x18) & 1) != 0) {
    FUN_0041f4ac();
  }
  piVar3 = *(int **)(param_1 + -0x6c);
  if (piVar3 != (int *)0x0) {
    piStack_18 = piVar3;
    for (piVar5 = (int *)*piVar3; piVar5 != (int *)piVar3[1]; piVar5 = piVar5 + 1) {
      iVar6 = *piVar5;
      uStack_1c = iVar6;
      if (iVar6 != 0) {
        FUN_00419789();
        FUN_0056e3b0(iVar6);
        piVar3 = piStack_18;
      }
    }
    FUN_004fc157();
    if (*piVar3 != 0) {
      FUN_0056e3b0(*piVar3);
    }
    FUN_0056e3b0((int)piVar3);
    *(undefined4 *)(param_1 + -0x6c) = 0;
  }
  piVar3 = *(int **)(param_1 + -100);
  piStack_18 = piVar3;
  if (piVar3 != (int *)0x0) {
    uStack_1c = 0x40;
    piVar5 = piVar3;
    do {
      piVar5 = piVar5 + 1;
      iVar6 = *piVar5;
      if (iVar6 != 0) {
        FUN_004190ae();
        FUN_0056e3b0(iVar6);
        *piVar5 = 0;
        piVar3 = piStack_18;
      }
      uStack_1c = uStack_1c + -1;
    } while (uStack_1c != 0);
    FUN_0056e3b0((int)piVar3);
    *(undefined4 *)(param_1 + -100) = 0;
  }
  iVar6 = *(int *)(param_1 + -0x68);
  if (iVar6 != 0) {
    FUN_00401333(0x20,0x19,&LAB_004237f1);
    FUN_0056e3b0(iVar6);
    *(undefined4 *)(param_1 + -0x68) = 0;
  }
  iVar6 = DAT_007a08e8;
  if (*(int *)(DAT_007a08e8 + 0x5c) != 0) {
    FUN_0041f3fe();
    iVar6 = DAT_007a08e8;
    *(undefined4 *)(DAT_007a08e8 + 0x5c) = 0;
  }
  if (*(int *)(iVar6 + 0x60) != 0) {
    FUN_0041f3fe();
    *(undefined4 *)(DAT_007a08e8 + 0x60) = 0;
  }
  *(undefined4 *)(DAT_007a0f48 + 0xb0) = 0;
  FUN_00629210();
  if (*(int *)(param_1 + -0x44) != 0) {
    (**(code **)(**(int **)(*(int *)(param_1 + -0x8c) + 8) + 0x34))((int *)(param_1 + -0x44));
  }
  bVar2 = FUN_004f5612();
  if (CONCAT31(extraout_var,bVar2) == 0) {
    FUN_004010a1();
    FUN_004c441d();
    if (puStack_14 != (undefined4 *)0x0) {
      LeaveCriticalSection((LPCRITICAL_SECTION)*piStack_18);
    }
  }
  else {
    FUN_004c72da(extraout_ECX_00);
  }
  if (((*(int *)(DAT_007a08e8 + 0x434) == 0) || (*(int *)(DAT_007992a8 + 0x34) == 1)) &&
     (piVar3 = FUN_0056f6d0(), piVar3 != (int *)0x0)) {
    piVar3 = FUN_0056f6d0();
    FUN_0056f650(piVar3);
  }
  FUN_004f42d0(DAT_007992b8);
  FUN_00466b6f(this,*(int *)(DAT_007a08e8 + 0x88));
  uStack_1c = *(int *)(*(int *)(DAT_007a08e8 + 0x88) + 0x38);
  piStack_18 = (int *)0x0;
  FUN_0042a213();
  for (piVar3 = *(int **)(uStack_1c + 0x48); piVar3 != *(int **)(uStack_1c + 0x4c);
      piVar3 = piVar3 + 1) {
    iVar6 = *piVar3;
    piVar5 = (int *)(iVar6 + 0x90);
    iVar1 = *piVar5;
    if ((iVar1 != 0) && (*piVar5 = 0, iVar1 != 0)) {
      FUN_0056f0d0();
    }
    FUN_004862ba(iVar6);
  }
  FUN_00466b44();
  piStack_18 = *(int **)(param_1 + -0x5c);
  if (piStack_18 != (int *)0x0) {
    iVar6 = 0;
    if (0 < *(int *)(DAT_007992a4 + 4)) {
      do {
        uStack_1c = 0;
        FUN_0040c639();
        FUN_0040c61c(&uStack_1c);
        iVar6 = iVar6 + 1;
      } while (iVar6 < *(int *)(DAT_007992a4 + 4));
    }
    piVar3 = piStack_18;
    FUN_00401333(4,8,FUN_0040c61c);
    FUN_0056e3b0((int)piVar3);
  }
  if (*(int *)(param_1 + -0x8c) != 0) {
    iVar6 = 3;
    puVar4 = FUN_0040afe3();
    FUN_0040b2ba((int)puVar4,iVar6);
  }
  (**(code **)(**(int **)(DAT_007a08e8 + 0x37c) + 0x10))(0);
  iVar6 = *(int *)(DAT_007a08e8 + 4);
  *(undefined4 *)(iVar6 + 0x2c) = 0;
  *(undefined4 *)(iVar6 + 0x30) = 0;
  piVar3 = *(int **)(param_1 + -0x60);
  if (piVar3 != (int *)0x0) {
    if (*piVar3 != 0) {
      *(undefined4 *)(*piVar3 + 0x1c) = 0;
      FUN_005c07d0();
    }
    FUN_00499328();
    FUN_0056e3b0((int)piVar3);
  }
  FUN_0042e0d6();
  FUN_0042eba9();
  FUN_004300a8();
  FUN_0057b470("Skinned",0x5000000);
  FUN_0057b470("UI",0x3200000);
  iVar6 = FUN_00426119();
  FUN_0042866c(iVar6);
  FUN_00428a3f();
  FUN_0041d800();
  if (*(undefined4 **)(DAT_007a08e8 + 0x3a0) != (undefined4 *)0x0) {
    **(undefined4 **)(DAT_007a08e8 + 0x3a0) = 0;
  }
  DAT_0078105c = 0;
  if (*(int *)(param_1 + -0x70) != 0) {
    FUN_0044acb6();
    FUN_00499328();
  }
  iVar6 = 0x76;
  do {
    piStack_18 = (int *)0x0;
    FUN_004181f5();
    FUN_0042a282((int)&uStack_1c);
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  if (*(int *)(DAT_007a08e8 + 0x364) != 0) {
    FUN_00428fde(*(int *)(DAT_007a08e8 + 0x364));
  }
  piVar3 = *(int **)(DAT_007992bc + 0x4c);
  FUN_00524945();
  if (*piVar3 != 0) {
    FUN_0056e3b0(*piVar3);
  }
  piVar3[1] = 0;
  *piVar3 = 0;
  piVar3[2] = 0;
  uStack_1c = 0x3f800000;
  if (*(int *)(DAT_007d4710 + 0xe4) != 0) {
    FUN_005dd930(&uStack_1c);
  }
  if (*(int *)(param_1 + -0x34) != 0) {
    FUN_0056f0d0();
    *(undefined4 *)(param_1 + -0x34) = 0;
  }
  FUN_00499328();
  FUN_00499328();
  FUN_00499328();
  FUN_00499328();
  FUN_00499328();
  FUN_0040a139();
  return;
}

