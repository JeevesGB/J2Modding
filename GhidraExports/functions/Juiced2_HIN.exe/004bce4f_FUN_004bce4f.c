// FUN_004bce4f at 004bce4f

void __thiscall FUN_004bce4f(void *this,int param_1)

{
  byte *pbVar1;
  undefined4 uVar2;
  uint uVar3;
  bool bVar4;
  int iVar5;
  int *piVar6;
  undefined3 extraout_var;
  int iVar7;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  undefined3 extraout_var_02;
  undefined3 extraout_var_03;
  int extraout_ECX;
  int extraout_ECX_00;
  int extraout_ECX_01;
  int iVar8;
  float fVar9;
  float fVar10;
  char *pcVar11;
  int local_7c;
  int iStack_78;
  char cStack_71;
  int local_70;
  int iStack_6c;
  int local_68;
  int local_64;
  int iStack_60;
  int iStack_5c;
  undefined4 uStack_58;
  int aiStack_4c [4];
  int aiStack_3c [4];
  char acStack_2c [32];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&local_7c;
  local_64 = 0;
  local_70 = param_1;
  if (*(int *)((int)this + 0xa0) != 0) {
    FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"dnalab_menu");
    goto LAB_004bd6ca;
  }
  FUN_004012fd();
  iVar5 = FUN_004333a1();
  if (local_7c != 0) {
    FUN_0056f0d0();
    local_7c = 0;
  }
  if (iVar5 != 0) goto LAB_004bd6ca;
  local_68 = *(int *)(param_1 + 0x148);
  iVar5 = (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x40))();
  if (iVar5 != 0) goto LAB_004bd6ca;
  iVar5 = (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x3c))();
  if (iVar5 == 2) {
    FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"dnalab_menu");
  }
  FUN_0050da5f(*(int **)((int)this + 0x2c));
  FUN_0050b3bf((int)this + 0x38);
  iStack_60 = *(int *)((int)this + 0x9c);
  local_64 = *(int *)((int)this + 0x94);
  piVar6 = (int *)FUN_004012fd();
  iVar5 = *(int *)(*piVar6 + 0x2c);
  *(undefined4 *)(*piVar6 + 0x2c) = 0;
  if ((iVar5 == 0) || (cStack_71 = '\x01', *(int *)(*(int *)((int)this + 0x2c) + 8) != 0)) {
    cStack_71 = '\0';
  }
  if (iStack_6c != 0) {
    FUN_0056f0d0();
    iStack_6c = 0;
  }
  if (cStack_71 != '\0') {
    FUN_00466b44();
    **(undefined4 **)((int)this + 0x2c) = 0;
    FUN_004a99a3();
    FUN_004a9dd0();
    FUN_004637e5(*(int **)(DAT_007a08e8 + 0x80));
    FUN_004a99a3();
    FUN_004a9d0b();
    iVar5 = FUN_004a99a3();
    FUN_004aad02(iVar5);
    FUN_00555530((*(int *)(*(int *)((int)this + 0xc) + 0x194) -
                  *(int *)(*(int *)((int)this + 0xc) + 400) >> 2) - 1);
    uVar2 = *(undefined4 *)
             (*(int *)((int)this + 0x1c) + *(int *)(*(int *)((int)this + 0xc) + 0x1c4) * 4);
    FUN_004a99a3();
    FUN_004ac751(*(int *)((int)this + 0x14));
    *(undefined4 *)((int)this + 0x18) = 0;
    *(undefined4 *)((int)this + 0x98) = 1;
    *(undefined4 *)(*(int *)((int)this + 0x2c) + 4) = uVar2;
    FUN_0050b2bb(1);
  }
  if (*(int *)((int)this + 0xa4) == 1) {
    (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x14))();
    piVar6 = (int *)((int)this + 0x1c);
    iVar5 = *(int *)(*piVar6 + *(int *)(*(int *)((int)this + 0xc) + 0x1c4) * 4);
    FUN_00466b44();
    **(undefined4 **)((int)this + 0x2c) = 0;
    if (iVar5 != 0) {
      FUN_0041bca0();
    }
    FUN_004c09d0((int)piVar6);
    uVar3 = *(uint *)(*(int *)((int)this + 0xc) + 0x1c4);
    iVar5 = FUN_004a99a3();
    if (uVar3 < (uint)(*(int *)(iVar5 + 0x7c) - *(int *)(iVar5 + 0x78) >> 2)) {
      iVar5 = FUN_004a99a3();
      FUN_004c09d0(iVar5 + 0x78);
    }
    FUN_004637e5(*(int **)(DAT_007a08e8 + 0x80));
    FUN_004a99a3();
    FUN_004aaae4(piVar6);
    FUN_004a99a3();
    FUN_004a9dd0();
    FUN_004a99a3();
    FUN_004a9d0b();
    iVar5 = FUN_004a99a3();
    FUN_004aad02(iVar5);
    FUN_00555530(0);
    uVar2 = *(undefined4 *)
             (*(int *)((int)this + 0x1c) + *(int *)(*(int *)((int)this + 0xc) + 0x1c4) * 4);
    FUN_004a99a3();
    FUN_004ac751(*(int *)((int)this + 0x14));
    *(undefined4 *)((int)this + 0x18) = 0;
    *(undefined4 *)((int)this + 0x98) = 1;
    *(undefined4 *)(*(int *)((int)this + 0x2c) + 4) = uVar2;
    FUN_0050b2bb(1);
    *(undefined4 *)((int)this + 0xa4) = 0xffffffff;
  }
  local_7c = *(int *)(*(int *)((int)this + 0x1c) + *(int *)(*(int *)((int)this + 0xc) + 0x1c4) * 4);
  piVar6 = (int *)FUN_004183d1();
  iVar5 = *(int *)(*piVar6 + 0x1ec);
  if (iStack_78 != 0) {
    InterlockedDecrement((LONG *)(iStack_78 + 4));
    iStack_78 = 0;
  }
  if (iVar5 != 0) {
    piVar6 = (int *)FUN_004183d1();
    *(undefined4 *)(*piVar6 + 0x1ec) = 0;
    if (iStack_6c != 0) {
      InterlockedDecrement((LONG *)(iStack_6c + 4));
      iStack_6c = 0;
    }
    *(undefined4 *)((int)this + 0x98) = 1;
  }
  if ((*(int *)((int)this + 0x98) != 0) && (piVar6 = *(int **)((int)this + 0x2c), piVar6[2] == 0)) {
    iVar5 = FUN_00466e62(*piVar6);
    if (iVar5 != 0) {
      *(undefined4 *)((int)this + 0x98) = 0;
      if ((*(int *)((int)this + 0x9c) == 0) || (*piVar6 == local_7c)) {
        iVar5 = *piVar6;
        if (iVar5 != 0) {
          iVar7 = FUN_00466e62(iVar5);
          if (iVar7 != 0) {
            FUN_004ba56e(iVar5);
            FUN_0045a742(iVar7,*(undefined4 **)(*(int *)(*(int *)(DAT_007a08e8 + 0x4c) + 8) + 8));
            FUN_004cc9e0();
            FUN_004668da(*(int *)(iVar7 + 0x2a8),0);
            FUN_005f7320(*(int **)(DAT_007a08e8 + 4),1);
            FUN_004668da(*(int *)(iVar7 + 0x2a8),0);
          }
        }
      }
      else {
        FUN_004ba56e(local_7c);
      }
    }
  }
  pcVar11 = "LOADING";
  FUN_00408cd6();
  iVar5 = FUN_00552340(pcVar11);
  if (*(int *)(*(int *)((int)this + 0x2c) + 8) == 0) {
    if (iVar5 != 0) {
      iStack_78 = 1;
      FUN_0047f22c(iVar5 + 0x5c);
    }
    iVar5 = local_70;
    pbVar1 = (byte *)(*(int *)(local_70 + 0x164) + 0x78);
    *pbVar1 = *pbVar1 & 0xfe;
    iVar7 = FUN_00555d30();
    if (*(float *)(iVar7 + 0x10c) == -1.0) {
      pbVar1 = (byte *)(*(int *)(iVar5 + 0x164) + 0x7a);
      *pbVar1 = *pbVar1 & 0xfe;
    }
    else {
      pbVar1 = (byte *)(*(int *)(iVar5 + 0x164) + 0x7a);
      *pbVar1 = *pbVar1 | 1;
    }
    pbVar1 = (byte *)(*(int *)(iVar5 + 0x164) + 0x79);
    *pbVar1 = *pbVar1 & 0xfe;
    if (*(int *)((int)this + 0x34) != 0) {
      FUN_004012fd();
      if (iStack_78 != 0) {
        FUN_0056f0d0();
        iStack_78 = 0;
      }
      pbVar1 = (byte *)(*(int *)(iVar5 + 0x164) + 0x7b);
      *pbVar1 = *pbVar1 | 1;
      *(undefined4 *)((int)this + 0x34) = 0;
    }
  }
  else {
    if (iVar5 != 0) {
      FUN_00564870(iVar5,-1);
      iStack_78 = 0;
      FUN_0047f22c(iVar5 + 0x5c);
    }
    pbVar1 = (byte *)(*(int *)(local_70 + 0x164) + 0x78);
    *pbVar1 = *pbVar1 | 1;
    pbVar1 = (byte *)(*(int *)(local_70 + 0x164) + 0x7a);
    *pbVar1 = *pbVar1 | 1;
    pbVar1 = (byte *)(*(int *)(local_70 + 0x164) + 0x7b);
    *pbVar1 = *pbVar1 | 1;
    pbVar1 = (byte *)(*(int *)(local_70 + 0x164) + 0x79);
    *pbVar1 = *pbVar1 | 1;
    *(undefined4 *)((int)this + 0x34) = 1;
    iVar5 = local_70;
  }
  iVar7 = DAT_007a08e8;
  iStack_78 = FUN_00466e62(**(int **)((int)this + 0x2c));
  iVar8 = extraout_ECX;
  if (iStack_78 != 0) {
    FUN_0040ac79("DNALAB_CarBank");
    FUN_0040ad0d("DNALAB_CarBank");
    fVar10 = DAT_007954c4;
    fVar9 = *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24) * 5.0 + *(float *)((int)this + 0x30);
    *(float *)((int)this + 0x30) = fVar9;
    if (fVar10 < fVar9) {
      *(undefined4 *)((int)this + 0x30) = 0;
    }
    uStack_58 = *(undefined4 *)((int)this + 0x30);
    FUN_00459f6c(iStack_78,aiStack_4c);
    iVar8 = extraout_ECX_00;
    iVar7 = DAT_007a08e8;
    iVar5 = local_70;
  }
  fVar10 = *(float *)(*(int *)(iVar7 + 4) + 0x24) + *(float *)((int)this + 0x18);
  *(float *)((int)this + 0x18) = fVar10;
  if (((0.5 < fVar10) && (*(int *)((int)this + 0x9c) != 0)) && (*(int *)((int)this + 0x98) == 0)) {
    piVar6 = *(int **)((int)this + 0x2c);
    *(undefined4 *)((int)this + 0x9c) = 0;
    *(undefined4 *)((int)this + 0x18) = 0;
    if (*piVar6 == local_7c) {
      bVar4 = FUN_0050dab0(local_7c);
      iVar8 = extraout_ECX_01;
      if (CONCAT31(extraout_var,bVar4) != 0) goto LAB_004bd4c9;
    }
    if (*piVar6 == local_7c) {
      *piVar6 = 0;
    }
    iVar7 = FUN_00457ee7();
    if (iVar7 != 0) {
      FUN_004a99a3();
      bVar4 = FUN_004acd3e();
      *(int *)((int)this + 0xa0) = CONCAT31(extraout_var_00,bVar4);
      if (CONCAT31(extraout_var_00,bVar4) != 0) goto LAB_004bd6ca;
    }
    *(int *)(*(int *)((int)this + 0x2c) + 4) = local_7c;
    *(undefined4 *)((int)this + 0x98) = 1;
    iVar8 = local_7c;
  }
LAB_004bd4c9:
  FUN_00409a6f(iVar8,acStack_2c);
  FUN_00564960();
  if (0 < local_68) {
    if (local_68 < 3) {
      if (*(int *)(*(int *)((int)this + 0xc) + 0x1c4) != *(int *)((int)this + 0x94)) {
        *(undefined4 *)((int)this + 0x9c) = 1;
      }
    }
    else if (local_68 == 6) {
      if ((*(int **)((int)this + 0x2c))[2] == 0) {
        bVar4 = FUN_0050dab0(**(int **)((int)this + 0x2c));
        if ((CONCAT31(extraout_var_03,bVar4) != 0) &&
           ((*(byte *)(*(int *)(iVar5 + 0x164) + 0x7a) & 1) == 0)) {
          FUN_0040c436(aiStack_4c);
          FUN_0040c436(aiStack_3c);
          FUN_0040c436(&iStack_5c);
          FUN_005513a0(4,&iStack_5c,aiStack_3c,aiStack_4c,(int)this + 0xa4,1);
          if (iStack_5c != 0) {
            FUN_0056e3b0(iStack_5c);
          }
          if (aiStack_3c[0] != 0) {
            FUN_0056e3b0(aiStack_3c[0]);
          }
          if (aiStack_4c[0] != 0) {
            FUN_0056e3b0(aiStack_4c[0]);
          }
        }
      }
    }
    else if (local_68 == 7) {
      if ((*(int **)((int)this + 0x2c))[2] == 0) {
        bVar4 = FUN_0050dab0(**(int **)((int)this + 0x2c));
        if (CONCAT31(extraout_var_02,bVar4) != 0) {
          FUN_004012fd();
          if (local_68 != 0) {
            FUN_0056f0d0();
          }
        }
      }
    }
    else if ((local_68 == 0xc) && ((*(int **)((int)this + 0x2c))[2] == 0)) {
      bVar4 = FUN_0050dab0(**(int **)((int)this + 0x2c));
      if (CONCAT31(extraout_var_01,bVar4) != 0) {
        (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x18))();
        FUN_005520a0(0,0);
      }
    }
  }
  if (*(int *)((int)this + 0x9c) != 0) {
    if (iStack_60 == 0) {
      FUN_004ba56e(0);
    }
    if (local_64 != *(int *)(*(int *)((int)this + 0xc) + 0x1c4)) {
      FUN_004a99a3();
      FUN_004ac751(*(int *)((int)this + 0x14));
      FUN_0050b2bb(1);
      *(undefined4 *)((int)this + 0x18) = 0;
    }
  }
  *(undefined4 *)((int)this + 0x94) = *(undefined4 *)(*(int *)((int)this + 0xc) + 0x1c4);
LAB_004bd6ca:
  __security_check_cookie(local_c ^ (uint)&local_7c);
  return;
}

