// FUN_00506804 at 00506804

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_00506804(void *this,int param_1)

{
  int *piVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  byte *pbVar5;
  int iVar6;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  undefined3 extraout_var_02;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  int *extraout_ECX_03;
  void *this_00;
  int *extraout_ECX_04;
  int *extraout_ECX_05;
  int *extraout_ECX_06;
  int *extraout_ECX_07;
  int *extraout_ECX_08;
  int *piVar7;
  int *extraout_ECX_09;
  int *extraout_ECX_10;
  undefined4 extraout_ECX_11;
  int *extraout_EDX;
  int local_54;
  int aiStack_48 [4];
  int aiStack_38 [4];
  int aiStack_28 [4];
  int aiStack_18 [5];
  
  local_54 = *(int *)(param_1 + 0x148);
  iVar4 = (**(code **)(*(int *)DAT_007a08e8[0xf6] + 0x3c))();
  if (iVar4 == 1) {
    local_54 = 0;
  }
  if (DAT_007a08e8[0x10d] != 0) {
    if ((*(int *)(*(int *)(param_1 + 0xcc) + 0xb8) != 0) && (*(int *)((int)this + 0x10) == 0)) {
      FUN_0050a47f((int)this,param_1,1);
      pbVar5 = (byte *)(*(int *)(param_1 + 0x164) + 0x78);
      iVar4 = 6;
      do {
        *pbVar5 = *pbVar5 | 1;
        pbVar5 = pbVar5 + 1;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      return 1;
    }
    if ((DAT_007a08e8[0x10d] != 0) && (*(int *)((int)this + 0x10) != 0)) {
      if (*(int *)(*(int *)(param_1 + 0xcc) + 0xb8) == 0) {
        *(undefined4 *)((int)this + 0x10) = 0;
      }
      local_54 = 0;
    }
  }
  FUN_0040c3c2(aiStack_48);
  FUN_0041c36f(extraout_ECX,0);
  iVar4 = FUN_0041afb4();
  bVar2 = false;
  FUN_0050b3bf((int)this + 0x5c);
  if ((DAT_007a08e8[0x10d] != 0) && (DAT_007a9468 < 25.0)) {
    bVar2 = true;
  }
  FUN_00508039();
  FUN_00508bc1((int)this,param_1);
  FUN_0050a47f((int)this,param_1,0);
  if (*(int *)((int)this + 0x20) != 0) goto LAB_0050708f;
  if (*(int *)((int)this + 0x1c) != 0) {
    iVar4 = FUN_00415416();
    if ((iVar4 == 0) && (local_54 == 0)) {
      FUN_0056a540(extraout_ECX_00,param_1);
    }
    else {
      *(undefined4 *)((int)this + 0x1c) = 0;
      FUN_00508205((int)this,0);
    }
    goto LAB_0050708f;
  }
  if (*(int *)((int)this + 600) != 0) {
    FUN_0050a2b9((int)this);
    goto LAB_0050708f;
  }
  iVar6 = FUN_00509fe7((int)this);
  if (iVar6 != 0) goto LAB_0050708f;
  if (*(int *)((int)this + 0xc) != 0) {
    *(undefined4 *)((int)this + 0xc) = 0;
    FUN_0056a3d0((char *)0x0,0);
  }
  if ((*(int *)((int)this + 0x18) != 0) && (iVar6 = FUN_0056b3d0(param_1), iVar6 != 0)) {
    *(undefined4 *)((int)this + 0x18) = 0;
    FUN_0056b300();
  }
  if (*(int *)((int)this + 0x24c) != 0) {
    FUN_0056a3d0("TRUMPS",0);
    FUN_0056a3d0("P2W_",0);
    *(undefined4 *)((int)this + 0x24c) = 0;
  }
  FUN_005082d3((int)this);
  if (*(int *)((int)this + 0x28) != 0) {
    bVar2 = FUN_004f2086();
    if (CONCAT31(extraout_var,bVar2) != 0) {
      FUN_00507fc4();
      *(undefined4 *)((int)this + 0x20) = 1;
      FUN_0052b5b5(extraout_ECX_01);
      FUN_004f8ad8((void *)DAT_007a08e8[0xe8],"none",6,0x3f000000);
    }
    goto LAB_0050708f;
  }
  bVar3 = FUN_00508e90((int)this);
  if (CONCAT31(extraout_var_00,bVar3) == 0) {
    pbVar5 = (byte *)(*(int *)(param_1 + 0x164) + 0x7a);
    *pbVar5 = *pbVar5 | 1;
  }
  else {
    pbVar5 = (byte *)(*(int *)(param_1 + 0x164) + 0x7a);
    *pbVar5 = *pbVar5 & 0xfe;
    FUN_0040c480(aiStack_48);
    FUN_00561300(2,aiStack_48,-1);
  }
  piVar7 = DAT_007a08e8;
  if (*(int *)(DAT_007992a8 + 0x24) == 2) {
    if (DAT_007a08e8[0x10d] == 0) {
      iVar6 = *(int *)(param_1 + 0x164);
      if (*(int *)(*(int *)(*(int *)((int)this + 0x14) * 0x80 + 0x18 + DAT_007992a4) + 4) != 1)
      goto LAB_00506b02;
      goto LAB_00506af6;
    }
    iVar6 = *(int *)(param_1 + 0x164);
    if (iVar4 != 0) goto LAB_00506af6;
LAB_00506b02:
    *(byte *)(iVar6 + 0x78) = *(byte *)(iVar6 + 0x78) & 0xfe;
  }
  else {
    if ((DAT_007a08e8[0x10d] == 0) ||
       (iVar6 = FUN_00516b31(-1), piVar7 = extraout_EDX, *(int *)(iVar6 + 0x960) == 0)) {
      iVar6 = *(int *)(param_1 + 0x164);
      goto LAB_00506b02;
    }
    iVar6 = *(int *)(param_1 + 0x164);
    piVar7 = extraout_EDX;
LAB_00506af6:
    *(byte *)(iVar6 + 0x78) = *(byte *)(iVar6 + 0x78) | 1;
  }
  if (iVar4 == 0) {
    pbVar5 = (byte *)(*(int *)(param_1 + 0x164) + 0x7b);
    *pbVar5 = *pbVar5 & 0xfe;
    if (*(int *)((int)this + 0x34) != 0) goto LAB_00506b33;
    pbVar5 = (byte *)(*(int *)(param_1 + 0x164) + 0x79);
    *pbVar5 = *pbVar5 & 0xfe;
  }
  else {
    pbVar5 = (byte *)(*(int *)(param_1 + 0x164) + 0x7b);
    *pbVar5 = *pbVar5 | 1;
LAB_00506b33:
    pbVar5 = (byte *)(*(int *)(param_1 + 0x164) + 0x79);
    *pbVar5 = *pbVar5 | 1;
  }
  iVar6 = DAT_007992bc;
  piVar1 = (int *)((int)this + 0x24);
  if (*piVar1 != -1) {
    if (*piVar1 == 1) {
      pbVar5 = (byte *)(*(int *)(param_1 + 0x164) + 0x78);
      iVar4 = 6;
      do {
        *pbVar5 = *pbVar5 & 0xfe;
        pbVar5 = pbVar5 + 1;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      if (piVar7[0x10d] == 0) {
        FUN_004f55ac();
      }
      else {
        *(undefined4 *)(DAT_007992b0 + 0x28) = 1;
        FUN_0052b1a2((char *)0x0);
        FUN_00401316(extraout_ECX_02,2);
      }
    }
    *piVar1 = -1;
    *(undefined4 *)((int)this + 0x10) = 0;
    goto LAB_0050708f;
  }
  if ((**(int **)(DAT_007992bc + 0x5c) != 0) ||
     (*(int *)(*(int *)(DAT_007992bc + 0x60) + 0xb10) != 0)) {
    FUN_0056a540(0,param_1);
    goto LAB_0050708f;
  }
  if (local_54 == 0xc) {
    if (iVar4 == 0) {
      *(undefined4 *)((int)this + 0x10) = 1;
      if (*(int *)(*(int *)(iVar6 + 0x38) + 0x14) == 0) {
        FUN_0040c436(aiStack_38);
        FUN_0040c436(aiStack_28);
        FUN_0040c436(aiStack_18);
        FUN_005513a0(5,aiStack_18,aiStack_28,aiStack_38,piVar1,1);
        if (aiStack_18[0] != 0) {
          FUN_0056e3b0(aiStack_18[0]);
        }
        if (aiStack_28[0] != 0) {
          FUN_0056e3b0(aiStack_28[0]);
        }
      }
      else {
        FUN_0040c436(aiStack_18);
        FUN_0040c436(aiStack_28);
        FUN_0040c436(aiStack_38);
        FUN_005513a0(5,aiStack_38,aiStack_28,aiStack_18,piVar1,1);
        if (aiStack_38[0] != 0) {
          FUN_0056e3b0(aiStack_38[0]);
        }
        aiStack_38[0] = aiStack_18[0];
        if (aiStack_28[0] != 0) {
          FUN_0056e3b0(aiStack_28[0]);
          aiStack_38[0] = aiStack_18[0];
        }
      }
      if (aiStack_38[0] != 0) {
        FUN_0056e3b0(aiStack_38[0]);
      }
      goto LAB_0050708f;
    }
LAB_00506d32:
    piVar7 = DAT_007a08e8;
    if ((DAT_007a08e8[0x10d] != 0) &&
       (iVar6 = FUN_0052b559(DAT_007a08e8,*(int *)((int)this + 0x254)), piVar7 = extraout_ECX_03,
       iVar6 != 0)) goto LAB_00506d59;
  }
  else {
    if (local_54 == 3) {
      if (*(int *)(DAT_007992a4 + 4) + -1 <= *(int *)((int)this + 0x14)) goto LAB_00506d32;
      *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
      FUN_00508205((int)this,1);
    }
    if (local_54 == 4) {
      if (*(int *)((int)this + 0x14) < 1) goto LAB_00506d32;
      *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + -1;
      FUN_00508205((int)this,1);
    }
    if ((local_54 != 5) || ((*(byte *)(*(int *)(param_1 + 0x164) + 0x78) & 1) != 0))
    goto LAB_00506d32;
LAB_00506d59:
    if ((*(int *)(DAT_007992a8 + 0x24) == 2) && (DAT_007a08e8[0x10d] == 0)) {
      iVar4 = *(int *)(*(int *)((int)this + 0x14) * 0x80 + 0x18 + DAT_007992a4);
      if (*(int *)(iVar4 + 4) == 1) {
        FUN_005520a0(0,0);
      }
      else {
        FUN_004f1a45(*(int *)(iVar4 + 8) * 0x78 + 4 + DAT_007992b8,(undefined1 *)0xb,0,DAT_0078f290)
        ;
        FUN_004152a3(this_00,"GridPreview_BetCamera",1,0,0);
        *(undefined4 *)((int)this + 0x28) = 1;
        FUN_0050a47f((int)this,param_1,1);
        pbVar5 = (byte *)(*(int *)(param_1 + 0x164) + 0x78);
        iVar4 = 6;
        do {
          *pbVar5 = *pbVar5 | 1;
          pbVar5 = pbVar5 + 1;
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
      goto LAB_0050708f;
    }
    FUN_00507fc4();
    piVar7 = extraout_ECX_04;
  }
  if ((*(int *)((int)this + 0x34) != 0) &&
     (iVar6 = (**(code **)(*(int *)DAT_007a08e8[0xf6] + 0x3c))(), piVar7 = extraout_ECX_05,
     iVar6 == 2)) {
    *(undefined4 *)((int)this + 0x34) = 0;
    *(undefined4 *)((int)this + 0x254) = 0;
    FUN_0041c36f(extraout_ECX_05,0);
    FUN_0041af5e();
    piVar7 = extraout_ECX_06;
  }
  if (local_54 == 6) {
    if (!bVar2) {
      if (iVar4 == 0) {
        piVar7 = DAT_007992ac;
        if (*DAT_007992ac == 0) {
          if (((*(byte *)(*(int *)(param_1 + 0x164) + 0x7a) & 1) == 0) &&
             (bVar2 = FUN_00508e90((int)this), iVar6 = DAT_007992a4, piVar7 = extraout_ECX_07,
             CONCAT31(extraout_var_01,bVar2) != 0)) {
            *(undefined4 *)((int)this + *(int *)((int)this + 0x14) * 4 + 0x25c) = 1;
            FUN_00517f73(*(int *)(DAT_007992bc + 0x74),
                         *(int *)(*(int *)(*(int *)((int)this + 0x14) * 0x80 + 0x18 + iVar6) + 8));
            FUN_004f8ad8((void *)DAT_007a08e8[0xe8],"SceneDriverBettingHaggle",3,0x3f000000);
            piVar7 = extraout_ECX_08;
          }
          goto LAB_00506eed;
        }
      }
      else {
LAB_00506eed:
        if (*DAT_007992ac == 0) goto LAB_00507015;
      }
      if (((*(byte *)(*(int *)(param_1 + 0x164) + 0x7a) & 1) == 0) &&
         (bVar2 = FUN_00508e90((int)this), piVar7 = extraout_ECX_09,
         CONCAT31(extraout_var_02,bVar2) != 0)) {
        _DAT_0077af78 = *(int *)((int)this + 0x14) * 0x80 + 8 + DAT_007992a4;
        DAT_007a096c = 1;
        FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"hud_RealTimeBettingSlip");
        piVar7 = extraout_ECX_10;
        goto LAB_00506f48;
      }
    }
  }
  else {
LAB_00506f48:
    if (((local_54 == 7) && (iVar4 == 0)) &&
       ((*(byte *)(*(int *)(param_1 + 0x164) + 0x7b) & 1) == 0)) {
      FUN_0056a230("TRUMPS",0);
      FUN_0056a230("P2W_",0);
      iVar4 = DAT_007992b8;
      iVar6 = *(int *)((int)this + 0x14) * 0x80 + DAT_007992a4;
      *(undefined4 *)((int)this + 0x24c) = 1;
      iVar4 = *(int *)(*(int *)(iVar6 + 0x18) + 8) * 0x78 + 4 + iVar4;
      FUN_0043b8a2(iVar4,0x779ac0,iVar4);
      _DAT_00779ae0 = 0;
      _DAT_00779ae8 = 0x3e99999a;
      _DAT_00779ae4 = 500;
      FUN_00551ae0(*(int *)(param_1 + 0xcc),6,"CarLogBook");
      if (aiStack_48[0] == 0) {
        return 1;
      }
      FUN_0056e3b0(aiStack_48[0]);
      return 1;
    }
  }
LAB_00507015:
  FUN_0052b1a2((char *)piVar7);
  iVar4 = FUN_0041c39c(*(int **)(DAT_007a08e8[0x12] + 0x28));
  if (iVar4 != 0) {
    iVar4 = FUN_005080cb((int)this);
    if (iVar4 == 0) {
      iVar4 = *(int *)(param_1 + 0xcc);
      *(undefined4 *)(iVar4 + 0xbc) = 1;
      *(undefined4 *)((int)this + 0x20) = 1;
      FUN_0052b5b5(iVar4);
      FUN_004f8ad8((void *)DAT_007a08e8[0xe8],"none",6,0x3f000000);
    }
    else {
      FUN_0041c36f(extraout_ECX_11,0);
      FUN_0041af5e();
    }
  }
LAB_0050708f:
  if (aiStack_48[0] != 0) {
    FUN_0056e3b0(aiStack_48[0]);
  }
  return 1;
}

