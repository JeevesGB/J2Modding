// FUN_004e4fe9 at 004e4fe9

undefined4 __thiscall FUN_004e4fe9(void *this,int param_1)

{
  byte *pbVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  int iVar7;
  char *extraout_ECX;
  void *this_00;
  void *this_01;
  void *this_02;
  int iVar8;
  undefined4 uVar9;
  char *pcVar10;
  int local_4c;
  int aiStack_38 [4];
  int aiStack_28 [4];
  int aiStack_18 [5];
  
  local_4c = *(int *)(param_1 + 0x148);
  iVar4 = (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x3c))();
  if (iVar4 == 1) {
    local_4c = 0;
  }
  if (*(int *)((int)this + 0x14) != 0) {
    if (*(int *)(*(int *)(param_1 + 0xcc) + 0xb8) == 0) {
      *(undefined4 *)((int)this + 0x14) = 0;
    }
    local_4c = 0;
  }
  puVar5 = (uint *)(*(int *)((int)this + 0x1c) + 0x154);
  *puVar5 = *puVar5 ^ ((uint)(*(int *)((int)this + 0x14) == 0) << 10 ^ *puVar5) & 0x400;
  if (*(int *)((int)this + 0x18) == 2) {
    FUN_00508039();
    FUN_0052b1a2(extraout_ECX);
    if ((*(int *)(DAT_007a08e8 + 0x434) != 0) && (iVar4 = FUN_0052b559(this_00,0), iVar4 != 0)) {
      *(undefined4 *)(*(int *)(param_1 + 0xcc) + 0xbc) = 1;
      FUN_00551ae0(*(int *)(param_1 + 0xcc),8,"ScenePreviewGrid");
      return 1;
    }
  }
  piVar3 = *(int **)(*(int *)(DAT_007a08e8 + 0x88) + 0x3c);
  if (piVar3 != (int *)0x0) {
    FUN_0056f0c0();
  }
  iVar4 = *(int *)(*(int *)((int)this + 0x1c) + 0x1c4);
  iVar8 = DAT_007992bc;
  if (*(int *)((int)this + 0x18) == 1) {
    if (*(int *)((int)this + 0x58) != iVar4) {
      if ((*(byte *)(iVar4 * 0x19f4 + 0x19cc + *(int *)(DAT_007992bc + 0x18)) & 1) == 0) {
        uVar6 = *(int *)((int)this + 0x54) + 0xb50;
      }
      else {
        uVar6 = iVar4 * 0x19f4 + *(int *)(DAT_007992bc + 0x18);
        uVar6 = uVar6 & -(uint)((*(byte *)(uVar6 + 0x19cc) & 1) != 0);
      }
      FUN_0046b176(uVar6);
      FUN_004617cf(this_01,piVar3);
      (**(code **)(**(int **)(*(int *)(DAT_007a08e8 + 0x88) + 0x3c) + 0x2c))(0);
      *(int *)((int)this + 0x58) = iVar4;
    }
    iVar8 = DAT_007992bc;
    if ((*(byte *)(iVar4 * 0x19f4 + 0x19cc + *(int *)(DAT_007992bc + 0x18)) & 1) == 0) {
      pbVar1 = (byte *)(*(int *)(param_1 + 0x164) + 0x78);
      *pbVar1 = *pbVar1 | 1;
    }
    else {
      pbVar1 = (byte *)(*(int *)(param_1 + 0x164) + 0x78);
      *pbVar1 = *pbVar1 & 0xfe;
    }
  }
  if (*(int *)((int)this + 0xc) != -1) {
    if (*(int *)((int)this + 0xc) == 1) {
      FUN_004e5711((int)this);
      iVar8 = DAT_007992bc;
    }
    *(undefined4 *)((int)this + 0xc) = 0xffffffff;
  }
  piVar2 = (int *)((int)this + 0x10);
  if (*piVar2 != -1) {
    if (*piVar2 == 1) {
      FUN_00480ceb(*(int *)(iVar8 + 0x18));
      (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x14))();
      FUN_0040c3eb(aiStack_18);
      FUN_0040c3eb(aiStack_28);
      FUN_0040c436(aiStack_38);
      FUN_005513a0(2,aiStack_38,aiStack_28,aiStack_18,0,0);
      if (aiStack_38[0] != 0) {
        FUN_0056e3b0(aiStack_38[0]);
      }
      if (aiStack_28[0] != 0) {
        FUN_0056e3b0(aiStack_28[0]);
      }
      if (aiStack_18[0] != 0) {
        FUN_0056e3b0(aiStack_18[0]);
      }
      FUN_005520a0(0,0);
      FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"mod_decal_preset");
      iVar8 = DAT_007992bc;
    }
    *piVar2 = -1;
  }
  if (*(int *)((int)this + 0x20) != 0) {
    iVar7 = *(int *)(iVar8 + 0x18) + iVar4 * 0x19f4;
    if ((*(byte *)(iVar7 + 0x19cc) & 1) == 0) {
      FUN_0047f22c(*(int *)((int)this + 0x20) + 0x5c);
      pbVar1 = (byte *)(*(int *)(param_1 + 0x164) + 0x7a);
      *pbVar1 = *pbVar1 | 1;
    }
    else {
      FUN_00463cd4(*(uint *)(iVar7 + 0x19c8));
      FUN_00462bb4();
      FUN_00564960();
      FUN_0047f22c(*(int *)((int)this + 0x20) + 0x5c);
      pbVar1 = (byte *)(*(int *)(param_1 + 0x164) + 0x7a);
      *pbVar1 = *pbVar1 & 0xfe;
      iVar8 = DAT_007992bc;
    }
  }
  iVar7 = *(int *)((int)this + 0x24);
  if (((iVar7 != 0) && (*(int *)((int)this + 0x2c) != 0)) && (*(int *)((int)this + 0x28) != 0)) {
    if ((*(byte *)(iVar4 * 0x19f4 + 0x19cc + *(int *)(iVar8 + 0x18)) & 1) == 0) {
      FUN_0047f22c(iVar7 + 0x5c);
      FUN_0047f22c(*(int *)((int)this + 0x28) + 0x5c);
      FUN_0047f22c(*(int *)((int)this + 0x2c) + 0x5c);
      pbVar1 = (byte *)(*(int *)(param_1 + 0x164) + 0x7a);
      *pbVar1 = *pbVar1 | 1;
    }
    else {
      FUN_0047f22c(iVar7 + 0x5c);
      if ((*(byte *)(*(int *)(iVar8 + 0x18) + iVar4 * 0x19f4 + 0x19cc) & 2) == 0) {
        FUN_0047f22c(*(int *)((int)this + 0x28) + 0x5c);
        FUN_0047f22c(*(int *)((int)this + 0x2c) + 0x5c);
      }
      else {
        FUN_00564960();
        FUN_0047f22c(*(int *)((int)this + 0x28) + 0x5c);
        FUN_0047f22c(*(int *)((int)this + 0x2c) + 0x5c);
        iVar8 = DAT_007992bc;
      }
      pbVar1 = (byte *)(*(int *)(param_1 + 0x164) + 0x7a);
      *pbVar1 = *pbVar1 & 0xfe;
    }
  }
  if (local_4c == 5) {
    if (*(int *)((int)this + 0x18) == 1) {
      if ((*(byte *)(iVar4 * 0x19f4 + 0x19cc + *(int *)(iVar8 + 0x18)) & 1) != 0) {
        FUN_005520a0(0,0);
        FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"mod_decal_preset");
        goto LAB_004e56e4;
      }
    }
    else {
      if ((*(byte *)(iVar4 * 0x19f4 + 0x19cc + *(int *)(iVar8 + 0x18)) & 1) == 0) {
        FUN_004e5711((int)this);
        FUN_004e4f02();
        goto LAB_004e56e4;
      }
      FUN_0040c436(aiStack_38);
      FUN_0040c436(aiStack_28);
      FUN_0040c436(aiStack_18);
      FUN_005513a0(5,aiStack_18,aiStack_28,aiStack_38,(int)this + 0xc,1);
      if (aiStack_18[0] != 0) {
        FUN_0056e3b0(aiStack_18[0]);
      }
      if (aiStack_28[0] != 0) {
        FUN_0056e3b0(aiStack_28[0]);
      }
      if (aiStack_38[0] != 0) {
        FUN_0056e3b0(aiStack_38[0]);
      }
      *(undefined4 *)((int)this + 0x14) = 1;
    }
  }
  else {
    if (local_4c == 6) {
      if (((*(byte *)(iVar4 * 0x19f4 + 0x19cc + *(int *)(iVar8 + 0x18)) & 1) != 0) &&
         (*(int *)((int)this + 0x18) != 2)) {
        FUN_005520a0(0,0);
        FUN_0040c436(aiStack_38);
        FUN_0040c436(aiStack_28);
        FUN_0040c436(aiStack_18);
        FUN_005513a0(4,aiStack_18,aiStack_28,aiStack_38,piVar2,1);
        if (aiStack_18[0] != 0) {
          FUN_0056e3b0(aiStack_18[0]);
        }
        if (aiStack_28[0] != 0) {
          FUN_0056e3b0(aiStack_28[0]);
        }
        if (aiStack_38[0] != 0) {
          FUN_0056e3b0(aiStack_38[0]);
        }
      }
      goto LAB_004e56e4;
    }
    if (local_4c != 0xc) goto LAB_004e56e4;
    FUN_005520a0(0,0);
    if (*(int *)((int)this + 0x18) == 2) {
      pcVar10 = "ScenePreviewGrid";
      uVar9 = 8;
    }
    else {
      pcVar10 = "mod_decal_preset";
      uVar9 = 1;
    }
    FUN_00551ae0(*(int *)(param_1 + 0xcc),uVar9,pcVar10);
    if (*(int *)((int)this + 0x18) == 2) goto LAB_004e56e4;
    FUN_0046b176(*(int *)((int)this + 0x54) + 0xb50);
    FUN_004617cf(this_02,piVar3);
    (**(code **)(**(int **)(*(int *)(DAT_007a08e8 + 0x88) + 0x3c) + 0x2c))(0);
  }
  FUN_005520a0(0,0);
LAB_004e56e4:
  FUN_004e13d4();
  if (piVar3 != (int *)0x0) {
    FUN_0056f0d0();
  }
  return 1;
}

