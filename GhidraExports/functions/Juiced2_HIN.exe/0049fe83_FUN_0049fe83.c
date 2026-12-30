// FUN_0049fe83 at 0049fe83

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0049fe83(void *this,int param_1)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  byte *pbVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  undefined3 extraout_var_02;
  undefined3 extraout_var_03;
  void *this_00;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar7;
  undefined4 extraout_ECX_01;
  float fVar8;
  float fVar9;
  char *pcVar10;
  undefined1 auStack_a4 [4];
  int local_a0;
  int local_9c;
  int *piStack_98;
  int local_94;
  int local_90;
  int local_8c;
  int local_88;
  int local_84;
  undefined4 uStack_80;
  int local_74;
  undefined4 local_70 [4];
  int local_60 [4];
  char acStack_50 [68];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)auStack_a4;
  local_a0 = param_1;
  FUN_004012fd();
  iVar3 = FUN_004333a1();
  if (local_9c != 0) {
    FUN_0056f0d0();
  }
  if (iVar3 != 0) goto LAB_004a078e;
  if (*(int *)((int)this + 0x98) != 0) {
    FUN_0049fcc7(this,param_1);
    goto LAB_004a078e;
  }
  local_88 = FUN_0056a1a0("DRIVER_SPEC",0);
  FUN_0040c3c2(local_60);
  local_74 = *(int *)(param_1 + 0x148);
  FUN_0050b3bf((int)this + 0x34);
  if (*(int *)(*(int *)(DAT_007a08e8 + 0x368) + 0x10) != 0) {
    FUN_0040ac79("DNAStrand_CelebBank");
    FUN_0040ad0d("DNAStrand_CelebBank");
    FUN_00495f18(*(undefined4 *)((int)this + 0x20),&local_84);
  }
  if (*(int *)((int)this + 0x20) != 0) {
    FUN_00496a0f(*(int *)((int)this + 0x20));
  }
  FUN_0050da5f(*(int **)((int)this + 0x28));
  pcVar10 = "LOADING";
  FUN_00408cd6();
  iVar3 = FUN_00552340(pcVar10);
  if (*(int *)(*(int *)((int)this + 0x28) + 8) == 0) {
    if (iVar3 != 0) {
      local_9c = 1;
      FUN_0047f22c(iVar3 + 0x5c);
    }
    pbVar4 = (byte *)(*(int *)(local_a0 + 0x164) + 0x78);
    iVar3 = 6;
    do {
      *pbVar4 = *pbVar4 & 0xfe;
      pbVar4 = pbVar4 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  else {
    if (iVar3 != 0) {
      FUN_0040c436(&local_84);
      FUN_005649e0();
      local_9c = 0;
      FUN_0047f22c(iVar3 + 0x5c);
      if (local_84 != 0) {
        FUN_0056e3b0(local_84);
      }
    }
    pbVar4 = (byte *)(*(int *)(local_a0 + 0x164) + 0x78);
    iVar3 = 6;
    do {
      *pbVar4 = *pbVar4 | 1;
      pbVar4 = pbVar4 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  iVar3 = *(int *)(*(int *)((int)this + 0xc) + 0x1c4);
  piVar5 = FUN_004bd9fa();
  local_90 = *(int *)(*(int *)(iVar3 * 0x70 + *piVar5) + 0x400);
  if (((*(int *)((int)this + 0x90) != 0) && (piVar5 = *(int **)((int)this + 0x28), piVar5[2] == 0))
     && (iVar3 = FUN_00466e62(*piVar5), iVar3 != 0)) {
    *(undefined4 *)((int)this + 0x90) = 0;
    if ((*(int *)((int)this + 0x94) == 0) || (*piVar5 == local_90)) {
      local_8c = *piVar5;
      if ((local_8c != 0) && (iVar3 = FUN_00466e62(local_8c), iVar3 != 0)) {
        FUN_004ba56e(local_8c);
        FUN_0045a742(iVar3,*(undefined4 **)(*(int *)(*(int *)(DAT_007a08e8 + 0x4c) + 8) + 8));
        FUN_004cc9e0();
        FUN_004668da(*(int *)(iVar3 + 0x2a8),0);
        FUN_005f7320(*(int **)(DAT_007a08e8 + 4),1);
        FUN_004668da(*(int *)(iVar3 + 0x2a8),0);
      }
    }
    else {
      FUN_004ba56e(local_90);
    }
  }
  if (*(int *)((int)this + 0x24) != 0) {
    FUN_004012fd();
    if (local_9c != 0) {
      FUN_0056f0d0();
    }
    pbVar4 = (byte *)(*(int *)(local_a0 + 0x164) + 0x7b);
    *pbVar4 = *pbVar4 | 1;
    *(undefined4 *)((int)this + 0x24) = 0;
  }
  local_94 = *(int *)((int)this + 0x94);
  local_9c = *(int *)((int)this + 0xa0);
  piVar5 = (int *)FUN_004012fd();
  iVar3 = *(int *)(*piVar5 + 0x2c);
  *(undefined4 *)(*piVar5 + 0x2c) = 0;
  if (local_8c != 0) {
    FUN_0056f0d0();
    local_8c = 0;
  }
  if (iVar3 != 0) {
    (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x14))();
    iVar3 = 0;
    puVar6 = FUN_004bd9fa();
    FUN_004bdecc(puVar6,iVar3);
    iVar3 = 0;
    puVar6 = FUN_004bd9fa();
    FUN_004bdb1c(puVar6,iVar3);
    FUN_004a99a3();
    FUN_004aa688();
    FUN_00555530((*(int *)(*(int *)((int)this + 0xc) + 0x194) -
                  *(int *)(*(int *)((int)this + 0xc) + 400) >> 2) - 1);
    iVar3 = *(int *)(*(int *)((int)this + 0xc) + 0x1c4);
    piVar5 = FUN_004bd9fa();
    piStack_98 = *(int **)(iVar3 * 0x70 + *piVar5);
    *(undefined4 *)((int)this + 0x90) = 1;
    FUN_0050b2bb(1);
    *(undefined4 *)((int)this + 0x30) = 0;
    uVar7 = *(undefined4 *)(*(int *)((int)this + 0xc) + 0x1c4);
    puVar6 = FUN_004bd9fa();
    local_9c = -1;
    puVar6[4] = uVar7;
    *(undefined4 *)((int)this + 0x90) = 0;
    *(undefined4 *)((int)this + 0x94) = 1;
    iVar3 = *(int *)(*(int *)((int)this + 0xc) + 0x1c4);
    piVar5 = FUN_004bd9fa();
    local_90 = *(int *)(*(int *)(iVar3 * 0x70 + *piVar5) + 0x400);
    if (*(int *)((int)piStack_98 + 0x408) == 0) {
      FUN_0040c436(&local_84);
      iVar3 = local_88;
      FUN_005649e0();
      piStack_98 = (int *)0x0;
      FUN_0047f22c(iVar3 + 0x5c);
      *(ushort *)(iVar3 + 0x1f8) = *(ushort *)(iVar3 + 0x1f8) | 0x30;
      *(undefined4 *)(iVar3 + 0x1e8) = 0;
      if (local_84 != 0) {
        FUN_0056e3b0(local_84);
      }
    }
    else {
      piStack_98 = (int *)0x1;
      FUN_0047f22c(local_88 + 0x5c);
    }
  }
  iVar3 = DAT_007a08e8;
  piStack_98 = (int *)FUN_00466e62(**(int **)((int)this + 0x28));
  if (piStack_98 != (int *)0x0) {
    FUN_0040ac79("DNALAB_CarBank");
    FUN_0040ad0d("DNALAB_CarBank");
    fVar9 = DAT_007954c4;
    fVar8 = *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24) * 5.0 + *(float *)((int)this + 0x2c);
    *(float *)((int)this + 0x2c) = fVar8;
    if (fVar9 < fVar8) {
      *(undefined4 *)((int)this + 0x2c) = 0;
    }
    uStack_80 = *(undefined4 *)((int)this + 0x2c);
    FUN_00459f6c(piStack_98,local_70);
    iVar3 = DAT_007a08e8;
  }
  iVar1 = local_90;
  fVar9 = *(float *)(*(int *)(iVar3 + 4) + 0x24) + *(float *)((int)this + 0x30);
  *(float *)((int)this + 0x30) = fVar9;
  if (((fVar9 <= 0.5) || (*(int *)((int)this + 0x94) == 0)) ||
     ((*(int *)((int)this + 0x90) != 0 || (*(int *)((int)this + 0x9c) != 0)))) {
LAB_004a040c:
    if (0 < local_74) {
      if (local_74 < 3) {
        if (*(int *)(*(int *)((int)this + 0xc) + 0x1c4) != *(int *)((int)this + 0xa0)) {
          FUN_004b9dc0(0,1);
          *(undefined4 *)((int)this + 0x94) = 1;
          uVar7 = *(undefined4 *)(*(int *)((int)this + 0xc) + 0x1c4);
          puVar6 = FUN_004bd9fa();
          puVar6[4] = uVar7;
        }
      }
      else if (local_74 == 5) {
        if (((*(int **)((int)this + 0x28))[2] == 0) &&
           (bVar2 = FUN_0050dab0(**(int **)((int)this + 0x28)), CONCAT31(extraout_var_03,bVar2) != 0
           )) {
          uVar7 = *(undefined4 *)(*(int *)((int)this + 0xc) + 0x1c4);
          puVar6 = FUN_004bd9fa();
          puVar6[4] = uVar7;
          piVar5 = FUN_004bd9fa();
          if (piVar5[4] * 0x70 + *piVar5 != 0) {
            piStack_98 = (int *)(local_a0 + 0xcc);
            FUN_005520a0(0,0);
            FUN_00551ae0(*piStack_98,1,"dnafaceoff_table");
          }
        }
      }
      else if (local_74 == 6) {
        if ((*(int *)(*(int *)((int)this + 0x28) + 8) == 0) && (*(int *)((int)this + 0x94) == 0)) {
          iVar3 = *(int *)((int)this + 0x20);
          if (iVar3 != 0) {
            FUN_0056f0c0();
            FUN_0049e5f5(iVar3);
          }
          _DAT_0077fc7c = 2;
          FUN_00551ae0(*(int *)(local_a0 + 0xcc),1,"Crew_DNA_Detail");
          FUN_004152a3(this_00,"DNAView",0,0,0);
        }
      }
      else if (local_74 == 7) {
        if ((((*(int **)((int)this + 0x28))[2] == 0) &&
            (bVar2 = FUN_0050dab0(**(int **)((int)this + 0x28)),
            CONCAT31(extraout_var_02,bVar2) != 0)) && (FUN_004012fd(), local_74 != 0)) {
          FUN_0056f0d0();
        }
      }
      else if (((local_74 == 0xc) && ((*(int **)((int)this + 0x28))[2] == 0)) &&
              (bVar2 = FUN_0050dab0(**(int **)((int)this + 0x28)),
              CONCAT31(extraout_var_01,bVar2) != 0)) {
        FUN_0049fcc7(this,local_a0);
      }
    }
    iVar3 = *(int *)(*(int *)((int)this + 0xc) + 0x1c4);
    piVar5 = FUN_004bd9fa();
    local_a0 = *(int *)(iVar3 * 0x70 + *piVar5);
    if (*(int *)((int)this + 0x94) != 0) {
      if (local_94 == 0) {
        FUN_004ba56e(0);
      }
      if (local_9c != *(int *)(*(int *)((int)this + 0xc) + 0x1c4)) {
        FUN_0050b2bb(1);
        if (*(int *)(local_a0 + 0x408) == 0) {
          FUN_0040c436(&local_84);
          iVar3 = local_88;
          FUN_005649e0();
          local_94 = 0;
          local_90 = iVar3 + 0x5c;
          FUN_0047f22c(local_90);
          *(ushort *)(iVar3 + 0x1f8) = *(ushort *)(iVar3 + 0x1f8) | 0x30;
          *(undefined4 *)(iVar3 + 0x1e8) = 0;
          if (local_84 != 0) {
            FUN_0056e3b0(local_84);
          }
        }
        else {
          local_90 = local_88 + 0x5c;
          local_94 = 1;
          FUN_0047f22c(local_90);
          iVar3 = local_88;
        }
        if (*(int *)(local_a0 + 0x408) == 0) {
          FUN_0040c436(&local_84);
          FUN_005649e0();
          local_94 = 0;
          FUN_0047f22c(local_90);
          *(ushort *)(iVar3 + 0x1f8) = *(ushort *)(iVar3 + 0x1f8) | 0x30;
          *(undefined4 *)(iVar3 + 0x1e8) = 0;
          uVar7 = 0;
          if (local_84 != 0) {
            FUN_0056e3b0(local_84);
            uVar7 = extraout_ECX;
          }
        }
        else {
          local_94 = 1;
          FUN_0047f22c(local_90);
          uVar7 = extraout_ECX_00;
        }
        *(undefined4 *)((int)this + 0x9c) = 1;
        FUN_00409a6f(uVar7,acStack_50);
        FUN_00564960();
        FUN_00409a8b(extraout_ECX_01,acStack_50);
        *(undefined4 *)((int)this + 0x30) = 0;
      }
    }
    if ((*(int *)((int)this + 0x90) == 0) && (*(int *)((int)this + 0x9c) != 0)) {
      FUN_0049fd0e((int)this);
    }
    *(undefined4 *)((int)this + 0xa0) = *(undefined4 *)(*(int *)((int)this + 0xc) + 0x1c4);
  }
  else {
    piVar5 = *(int **)((int)this + 0x28);
    *(undefined4 *)((int)this + 0x94) = 0;
    *(undefined4 *)((int)this + 0x30) = 0;
    if ((*piVar5 == local_90) && (bVar2 = FUN_0050dab0(local_90), CONCAT31(extraout_var,bVar2) != 0)
       ) goto LAB_004a040c;
    if (*piVar5 == iVar1) {
      *piVar5 = 0;
    }
    iVar3 = FUN_00457ee7();
    if (iVar3 == 0) {
LAB_004a03f4:
      *(int *)(*(int *)((int)this + 0x28) + 4) = iVar1;
      *(undefined4 *)((int)this + 0x90) = 1;
      goto LAB_004a040c;
    }
    FUN_004a99a3();
    bVar2 = FUN_004acd3e();
    *(int *)((int)this + 0x98) = CONCAT31(extraout_var_00,bVar2);
    if (CONCAT31(extraout_var_00,bVar2) == 0) goto LAB_004a03f4;
  }
  if (local_60[0] != 0) {
    FUN_0056e3b0(local_60[0]);
  }
LAB_004a078e:
  __security_check_cookie(local_c ^ (uint)auStack_a4);
  return;
}

