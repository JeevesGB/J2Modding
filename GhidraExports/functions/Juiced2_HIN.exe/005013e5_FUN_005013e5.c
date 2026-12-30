// FUN_005013e5 at 005013e5

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_005013e5(void *this,int param_1)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 extraout_ECX;
  char *pcVar5;
  int local_44;
  int aiStack_38 [4];
  int aiStack_28 [4];
  int aiStack_18 [5];
  
  if (*(int *)((int)this + 0x7c) != 0) {
    *(undefined4 *)((int)this + 0x7c) = 0;
  }
  local_44 = *(int *)(param_1 + 0x148);
  if (*(int *)((int)this + 0x6c) != 0) {
    iVar2 = FUN_004f98d7("JTV_LeaguePromotion");
    if (iVar2 != 0) {
      return 1;
    }
    iVar2 = FUN_00516b31(-1);
    if (*(int *)(iVar2 + 4) == 3) {
      if (*(int *)(DAT_007a08e8 + 0x434) == 0) {
        iVar2 = 0x52;
      }
      else {
        iVar2 = 0x51;
      }
      iVar2 = FUN_0040a185(iVar2,0);
      if (iVar2 != 0) {
        return 1;
      }
    }
    *(undefined4 *)((int)this + 0x6c) = 0;
    pcVar5 = "PromotedInfo";
LAB_0050146d:
    FUN_00551ae0(*(int *)(param_1 + 0xcc),1,pcVar5);
    return 1;
  }
  iVar2 = FUN_004f98d7("JTV_PromoUnlocked");
  if (iVar2 != 0) {
    DAT_007d47c0 = 1;
    FUN_0056a540(extraout_ECX,param_1);
    return 1;
  }
  if (DAT_007d47c0 != 0) {
    FUN_0056a4c0(extraout_ECX,param_1);
    FUN_00501b25();
    DAT_007d47c0 = 0;
  }
  iVar2 = (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x3c))();
  if (iVar2 == 1) {
    local_44 = 0;
  }
  if ((local_44 == 0xc) || (*(int *)((int)this + 0x70) != 0)) {
    FUN_004cea2e();
    FUN_00408529();
    FUN_005520a0(0,0);
    iVar2 = DAT_007a08e8;
    *(undefined4 *)(DAT_007a08e8 + 0x418) = 0;
    FUN_004f8ad8(*(void **)(iVar2 + 0x3a0),"careerToMain_wipe",0xe,0x3f000000);
    FUN_004ccfc6();
    return 1;
  }
  if (*(int *)(DAT_007a08e8 + 0x434) == 0) {
    iVar2 = 0x4c;
  }
  else {
    iVar2 = 0x4d;
  }
  FUN_0040a185(iVar2,0);
  iVar2 = FUN_00501a34();
  if (iVar2 != 0) {
    return 1;
  }
  iVar2 = FUN_005172a5();
  if (iVar2 != 0) {
    pcVar5 = "CarLogBookUpdate";
    goto LAB_0050146d;
  }
  iVar2 = FUN_0056a1a0("MENU",0);
  if ((((local_44 != 5) || (iVar2 == 0)) || (iVar3 = FUN_00555d30(), iVar3 == 0)) ||
     ((*(int *)(iVar3 + 0xc) == 0 || (*(int *)(iVar3 + 8) == 0)))) {
LAB_0050189f:
    if (*(int *)((int)this + 0x74) != 0) {
      if (iVar2 != 0) {
        FUN_00558c20(iVar2,1);
      }
      *(undefined4 *)((int)this + 0x74) = 0;
    }
    if ((local_44 == 8) && (*(int *)(*(int *)(DAT_007a08e8 + 0x4c) + 0x40) != 0)) {
      iVar2 = *(int *)(DAT_007992bc + 0x74) * 0x78 + 4 + DAT_007992b8;
      FUN_0043b8a2(iVar2,0x779ac0,iVar2);
      _DAT_00779ae0 = 0;
      _DAT_00779ae8 = 0x3e99999a;
      _DAT_00779ae4 = 500;
      FUN_00551ae0(*(int *)(param_1 + 0xcc),6,"CarLogBook");
      *(undefined4 *)((int)this + 0x74) = 1;
    }
    if (*(int *)(*(int *)(DAT_007a08e8 + 0x4c) + 0x40) == 0) {
      pbVar1 = (byte *)(*(int *)(param_1 + 0x164) + 0x7c);
      *pbVar1 = *pbVar1 | 1;
      return 1;
    }
    pbVar1 = (byte *)(*(int *)(param_1 + 0x164) + 0x7c);
    *pbVar1 = *pbVar1 & 0xfe;
    return 1;
  }
  pcVar5 = (char *)(iVar3 + 0x110);
  iVar3 = __stricmp("change",pcVar5);
  if (iVar3 == 0) {
    _DAT_007800a0 = 0;
    _DAT_00780094 = 1;
    _DAT_00780098 = *(uint *)**(undefined4 **)(*(int *)(DAT_007a08e8 + 0x4c) + 0x40) >> 8 & 0x7f;
    FUN_00570060(&DAT_00780064,"career_hub");
    FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"SelectCarMake");
  }
  iVar3 = __stricmp("cars",pcVar5);
  if (iVar3 == 0) {
    piVar4 = (int *)FUN_005169e2();
    if ((piVar4[1] - *piVar4 & 0xfffffffcU) == 0) {
      FUN_0040c3eb(aiStack_18);
      FUN_0040c3eb(aiStack_28);
      FUN_0040c436(aiStack_38);
      FUN_005513a0(2,aiStack_38,aiStack_28,aiStack_18,0,0);
      if (aiStack_38[0] != 0) {
        FUN_0056e3b0(aiStack_38[0]);
      }
      aiStack_38[0] = aiStack_18[0];
      if (aiStack_28[0] != 0) {
        FUN_0056e3b0(aiStack_28[0]);
        aiStack_38[0] = aiStack_18[0];
      }
LAB_00501685:
      if (aiStack_38[0] != 0) {
        FUN_0056e3b0(aiStack_38[0]);
      }
      goto LAB_005016a2;
    }
    _DAT_007800a0 = 0;
    _DAT_00780094 = 1;
    _DAT_00780098 = *(uint *)**(undefined4 **)(*(int *)(DAT_007a08e8 + 0x4c) + 0x40) >> 8 & 0x7f;
    pcVar5 = "SelectCarMake";
  }
  else {
    iVar3 = __stricmp("dealership",pcVar5);
    if (iVar3 == 0) {
      _DAT_00780098 = 0xffffffff;
      _DAT_007800a0 = 0;
      _DAT_00780094 = 2;
      pcVar5 = "SelectCarMake";
    }
    else {
      iVar3 = __stricmp("avatar",pcVar5);
      if (iVar3 == 0) {
        *(int *)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x680) =
             *(int *)(DAT_007992bc + 0x74) * 0x78 + 4 + DAT_007992b8;
        FUN_005520a0(0,0);
        _DAT_0077fc60 = 1;
        FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"crew_dna");
        return 1;
      }
      iVar3 = __stricmp("goals",pcVar5);
      if (iVar3 == 0) {
        piVar4 = (int *)FUN_005169e2();
        if (((uint)(piVar4[1] - *piVar4) & 0xfffffffc) != 0) {
          FUN_004152a3((void *)(piVar4[1] - *piVar4),"ObjectiveSelect",1,0,0);
          iVar3 = FUN_00516b31(-1);
          *(undefined4 *)(iVar3 + 0x960) = 0;
          FUN_005520a0(0,0);
          _DAT_007800a0 = 1;
          FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"choose_league");
          goto LAB_0050189f;
        }
        FUN_0040c3eb(aiStack_38);
        FUN_0040c3eb(aiStack_28);
        FUN_0040c436(aiStack_18);
        FUN_005513a0(2,aiStack_18,aiStack_28,aiStack_38,0,0);
        if (aiStack_18[0] != 0) {
          FUN_0056e3b0(aiStack_18[0]);
        }
        if (aiStack_28[0] != 0) {
          FUN_0056e3b0(aiStack_28[0]);
        }
        goto LAB_00501685;
      }
      iVar3 = __stricmp("crewstats",pcVar5);
      if (iVar3 == 0) {
        pcVar5 = "CrewStats";
      }
      else {
        iVar3 = __stricmp("gallery",pcVar5);
        if (iVar3 == 0) {
          pcVar5 = "Gallery";
        }
        else {
          iVar3 = __stricmp("charDebug",pcVar5);
          if (iVar3 != 0) goto LAB_0050189f;
          FUN_004ce7b6(*(int **)(DAT_007a08e8 + 0x4c),0);
          pcVar5 = "CharDebug_SelectChar";
        }
      }
    }
  }
  FUN_00551ae0(*(int *)(param_1 + 0xcc),1,pcVar5);
LAB_005016a2:
  FUN_005520a0(0,0);
  return 1;
}

