// FUN_004f4e1f at 004f4e1f

void FUN_004f4e1f(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  int extraout_EDX;
  int extraout_EDX_00;
  int iVar5;
  void *this;
  undefined4 *puVar6;
  int iVar7;
  int local_4;
  
  iVar7 = DAT_007a08e8;
  iVar2 = DAT_007992bc;
  puVar6 = *(undefined4 **)(DAT_007992bc + 0x6c);
  puVar6[0x2f5] =
       (float)(int)*(short *)(DAT_007992b4 + 2) *
       *(float *)(*(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x39c) + 0x10) + *DAT_007992b4 * 4) +
                 0x24) * 1000.0;
  FUN_004fd083(puVar6);
  FUN_004fd00e();
  *(undefined4 *)(iVar2 + 0x10520) = 1;
  FUN_0051e2af();
  this = DAT_007992a4;
  puVar6 = *(undefined4 **)(iVar2 + 0x38);
  iVar5 = 0;
  *puVar6 = 0;
  puVar6[1] = 0;
  puVar6[2] = 0;
  puVar6[3] = 0;
  puVar6[5] = 0;
  puVar6[4] = 0;
  puVar6[6] = 0;
  puVar6[7] = 0;
  puVar6[8] = 0;
  iVar2 = FUN_004f6235(this,0);
  if (((iVar2 != 0) && (iVar2 = *(int *)(iVar7 + 0x48), *(int *)(iVar2 + 0x28) != 0)) &&
     (iVar3 = FUN_0041c36f(extraout_ECX,0), iVar3 != 0)) {
    iVar3 = FUN_004f6235(this,0);
    uVar1 = *(undefined4 *)(iVar3 + 0x2c);
    if (*(int *)(iVar2 + 0x28) == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_0041c36f(extraout_ECX_00,0);
    }
    *(undefined4 *)(iVar2 + 0xc) = uVar1;
  }
  iVar2 = FUN_004f6235(this,1);
  if (((iVar2 != 0) && (iVar2 = *(int *)(iVar7 + 0x48), *(int *)(iVar2 + 0x28) != 0)) &&
     (iVar3 = FUN_0041c36f(extraout_ECX_01,1), iVar3 != 0)) {
    iVar3 = FUN_004f6235(this,extraout_EDX);
    uVar1 = *(undefined4 *)(iVar3 + 0x2c);
    if (*(int *)(iVar2 + 0x28) == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_0041c36f(extraout_ECX_02,1);
    }
    *(undefined4 *)(iVar2 + 0xc) = uVar1;
  }
  if (((*(int *)(*(int *)(iVar7 + 900) + 0x6c) == 0) && (*(int *)(iVar7 + 0x414) == 0)) &&
     ((*(int *)(iVar7 + 0x428) == 0 && (*(int *)(iVar7 + 0x3ac) == 0)))) {
    if (((*(int *)(iVar7 + 0x418) == 1) || (*(int *)(iVar7 + 0x418) == 0)) &&
       (iVar2 = 0, 0 < *(int *)((int)this + 4))) {
      do {
        FUN_0045a742(*(int *)(iVar5 + 0x34 + (int)this),
                     *(undefined4 **)(*(int *)(*(int *)(iVar7 + 0x48) + 8) + 8));
        iVar2 = iVar2 + 1;
        iVar5 = iVar5 + 0x80;
        this = DAT_007992a4;
        iVar7 = DAT_007a08e8;
      } while (iVar2 < *(int *)((int)DAT_007992a4 + 4));
    }
    goto LAB_004f5155;
  }
  local_4 = 0;
  if (0 < *(int *)((int)this + 4)) {
    iVar2 = 0;
    do {
      FUN_0045a742(*(int *)((int)this + iVar2 + 0x34),
                   *(undefined4 **)(*(int *)(*(int *)(iVar7 + 0x48) + 8) + 8));
      FUN_00459b5c(*(int **)((int)DAT_007992a4 + iVar2 + 0x34),0);
      local_4 = local_4 + 1;
      iVar2 = iVar2 + 0x80;
      this = DAT_007992a4;
      iVar7 = DAT_007a08e8;
    } while (local_4 < *(int *)((int)DAT_007992a4 + 4));
  }
  if ((*(int *)(*(int *)(iVar7 + 900) + 0x6c) != 0) || (*(int *)(iVar7 + 0x414) != 0)) {
    FUN_004677fc(*(void **)(iVar7 + 0x88));
  }
  FUN_0048d0ef((int)*(short *)(DAT_007992b4 + 2));
  FUN_00466eba(*(int *)(DAT_007a08e8 + 0x88));
  iVar2 = DAT_007992a8;
  if (*(int *)(DAT_007a08e8 + 0x414) == 0) {
    iVar7 = DAT_007a08e8;
    if (*(int *)(DAT_007a08e8 + 0x3ac) != 0) goto LAB_004f5155;
    if (*(int *)(*(int *)(DAT_007a08e8 + 0x48) + 0x28) == 0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)FUN_0041c36f(extraout_ECX_03,0);
    }
    FUN_00419ba9(piVar4);
    if (**(int **)(DAT_007a08e8 + 0x3d4) == 0) {
      iVar2 = FUN_00516b31(-1);
      iVar2 = FUN_0051b07e(iVar2);
      if (iVar2 != 0) goto LAB_004f50f9;
      iVar2 = *(int *)(*(int *)(extraout_EDX_00 + 900) + 0x74);
      if (iVar2 == 0) {
        iVar2 = 4;
      }
    }
    else {
LAB_004f50f9:
      iVar2 = 1;
    }
    if (*(int *)(*(int *)(DAT_007992bc + 0x24) + 0x1c) != 0) {
      iVar2 = 1;
    }
    FUN_00408e32(iVar2);
    iVar7 = DAT_007a08e8;
    if (*(int *)(DAT_007a08e8 + 0x41c) != 4) goto LAB_004f5155;
    iVar2 = *(int *)(DAT_007992a8 + 0x1c);
  }
  else {
    *(undefined4 *)(DAT_007a08e8 + 0x418) = 1;
    FUN_00408e32(5 - (uint)(*(int *)(iVar2 + 0x1c) != 1));
    FUN_004fcfa1();
    iVar7 = DAT_007a08e8;
    if (*(int *)(DAT_007a08e8 + 0x41c) != 4) goto LAB_004f5155;
    iVar2 = *(int *)(DAT_007992a8 + 0x1c);
  }
  iVar7 = DAT_007a08e8;
  if (iVar2 != 1) {
    FUN_0051cde9();
    iVar7 = DAT_007a08e8;
    **(undefined4 **)(DAT_007992bc + 0x44) = 0x40800000;
  }
LAB_004f5155:
  iVar2 = *(int *)(*(int *)(iVar7 + 0x88) + 0x38);
  for (puVar6 = *(undefined4 **)(iVar2 + 0x48); puVar6 != *(undefined4 **)(iVar2 + 0x4c);
      puVar6 = puVar6 + 1) {
    FUN_004867e8((undefined4 *)*puVar6);
  }
  return;
}

