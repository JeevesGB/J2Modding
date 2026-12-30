// FUN_004d4b4c at 004d4b4c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_004d4b4c(void *this,int param_1)

{
  bool bVar1;
  byte *pbVar2;
  int iVar3;
  undefined3 extraout_var;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 uVar7;
  char *pcVar8;
  int local_38 [4];
  int local_28 [4];
  int local_18 [5];
  
  iVar3 = *(int *)(param_1 + 0x148);
  if (*(int *)((int)this + 0x20) != 0) {
    FUN_00558c20(*(undefined4 *)((int)this + 0x1c),1);
    *(undefined4 *)((int)this + 0x20) = 0;
  }
  pbVar2 = (byte *)(*(int *)(param_1 + 0x164) + 0x78);
  iVar5 = 6;
  do {
    *pbVar2 = *pbVar2 & 0xfe;
    pbVar2 = pbVar2 + 1;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  FUN_004d1876();
  FUN_004d1994(iVar3);
  FUN_0056a1a0("AVATARMENU",0);
  piVar4 = (int *)((int)this + 0x28);
  if (*piVar4 == 1) {
    if (*(int *)(DAT_007a08e8 + 0x3b0) != 0) {
      iVar3 = FUN_004d1876();
      FUN_004f2228((uint)(*(int *)(iVar3 + 0x7b0) != 0));
      FUN_004d1876();
      iVar3 = *(int *)(DAT_007992bc + 0x74) * 0x78;
      FUN_00673640(iVar3,(undefined4 *)(*(int *)(iVar3 + 0xc + DAT_007992b8) + 0x148));
      FUN_004d1876();
      FUN_004d1f59(1);
      FUN_004fdf94(*(int **)(*(int *)(DAT_007992bc + 0x74) * 0x78 + 0x10 + DAT_007992b8),0);
      FUN_004f1a45(*(int *)(DAT_007992bc + 0x74) * 0x78 + 4 + DAT_007992b8,(undefined1 *)0x1,0,
                   DAT_0078f290);
      FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"Crew_DNA");
      return 1;
    }
    _DAT_00772c0c = 0xffffffff;
    *(undefined4 *)((int)this + 0x18) = 0;
    iVar5 = FUN_004d1876();
    *(undefined4 *)(iVar5 + 0x8a0) = 0;
    FUN_004d1876();
    FUN_004d26fc((undefined1 *)0x1);
    FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"Ava_Preset");
LAB_004d4cd5:
    *piVar4 = -1;
  }
  else if (*piVar4 == 0) goto LAB_004d4cd5;
  if (iVar3 != 5) {
    if (iVar3 == 8) {
      FUN_004f1a45(*(int *)(DAT_007992bc + 0x74) * 0x78 + 4 + DAT_007992b8,(undefined1 *)0x6,0,0);
      *(undefined4 *)(*(int *)(*(int *)(DAT_007992bc + 0x74) * 0x78 + 0x18 + DAT_007992b8) + 0x2c8)
           = 0;
      FUN_0068c510(0,0);
      return 1;
    }
    if (iVar3 != 0xc) {
      return 1;
    }
    iVar3 = FUN_00415416();
    if (iVar3 == 0) {
      return 1;
    }
    FUN_004d1876();
    bVar1 = FUN_00673730();
    if (CONCAT31(extraout_var,bVar1) != 0) {
      FUN_0040c436(local_18);
      FUN_0040c436(local_28);
      FUN_0040c436(local_38);
      FUN_005513a0(4,local_38,local_28,local_18,piVar4,1);
      if (local_38[0] != 0) {
        FUN_0056e3b0(local_38[0]);
      }
      if (local_28[0] != 0) {
        FUN_0056e3b0(local_28[0]);
      }
      if (local_18[0] != 0) {
        FUN_0056e3b0(local_18[0]);
      }
      pbVar2 = (byte *)(*(int *)(param_1 + 0x164) + 0x78);
      iVar3 = 6;
      do {
        *pbVar2 = *pbVar2 | 1;
        pbVar2 = pbVar2 + 1;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
      return 1;
    }
    if (*(int *)(DAT_007a08e8 + 0x3b0) != 0) {
      FUN_004d1876();
      iVar5 = DAT_007992bc;
      iVar3 = DAT_007992b8;
      iVar6 = *(int *)(DAT_007992bc + 0x74) * 0x78;
      FUN_00673640(iVar6,(undefined4 *)(*(int *)(iVar6 + 0xc + DAT_007992b8) + 0x148));
      FUN_00674a50((int *)(*(int *)(iVar3 + *(int *)(iVar5 + 0x74) * 0x78 + 0xc) + 0x148),1,0);
      FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"Crew_DNA");
      FUN_005520a0(0,0);
      FUN_004d1876();
      FUN_004d26fc((undefined1 *)0x1);
      return 1;
    }
    FUN_004d1876();
    FUN_004d26fc((undefined1 *)0x1);
    FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"Ava_Preset");
    FUN_005520a0(0,0);
    return 1;
  }
  iVar3 = FUN_00415416();
  if (iVar3 == 0) {
    return 1;
  }
  iVar3 = FUN_0056a1a0("AVATARMENU",0);
  if (iVar3 == 0) {
    return 1;
  }
  iVar5 = FUN_00555d30();
  if ((*(ushort *)(iVar3 + 0x154) & 0x400) == 0) {
    return 1;
  }
  if (iVar5 == 0) {
    return 1;
  }
  if (*(int *)(iVar5 + 0xc) == 0) {
    return 1;
  }
  if (*(int *)(iVar5 + 8) == 0) {
    return 1;
  }
  pcVar8 = (char *)(iVar5 + 0x110);
  iVar5 = __stricmp("face",pcVar8);
  if (iVar5 == 0) {
    FUN_005520a0(0,0);
    pcVar8 = "Ava_Edit_Face";
  }
  else {
    iVar5 = __stricmp("nose",pcVar8);
    if (iVar5 == 0) {
      FUN_005520a0(0,0);
      pcVar8 = "Ava_Edit_Nose";
    }
    else {
      iVar5 = __stricmp("eyes",pcVar8);
      if (iVar5 == 0) {
        FUN_005520a0(0,0);
        pcVar8 = "Ava_Edit_Eyes";
      }
      else {
        iVar5 = __stricmp("mouth",pcVar8);
        if (iVar5 == 0) {
          FUN_005520a0(0,0);
          pcVar8 = "Ava_Edit_Mouth";
        }
        else {
          iVar5 = __stricmp("male",pcVar8);
          if (iVar5 == 0) {
            FUN_005520a0(0,0);
            piVar4 = FUN_00571db0();
            iVar5 = FUN_0056e300(0x2b8,0x10,0,0,piVar4);
            if (iVar5 == 0) {
              _DAT_007a9ce4 = (undefined4 *)0x0;
              uVar7 = extraout_ECX;
            }
            else {
              _DAT_007a9ce4 = (undefined4 *)FUN_00673590();
              uVar7 = extraout_ECX_00;
            }
            FUN_00673640(uVar7,_DAT_007a9ce4);
            FUN_004f2228(0);
            FUN_004d1876();
            FUN_004d1da0(0);
            FUN_004fdf94(*(int **)(*(int *)(DAT_007992bc + 0x74) * 0x78 + 0x10 + DAT_007992b8),0);
            FUN_004f1a45(*(int *)(DAT_007992bc + 0x74) * 0x78 + 4 + DAT_007992b8,(undefined1 *)0x1,0
                         ,0);
            pcVar8 = "Ava_Preset";
            iVar5 = *(int *)(param_1 + 0xcc);
            goto LAB_004d4f9c;
          }
          iVar5 = __stricmp("female",pcVar8);
          if (iVar5 == 0) {
            FUN_005520a0(0,0);
            piVar4 = FUN_00571db0();
            iVar5 = FUN_0056e300(0x2b8,0x10,0,0,piVar4);
            if (iVar5 == 0) {
              _DAT_007a9ce4 = (undefined4 *)0x0;
              uVar7 = extraout_ECX_01;
            }
            else {
              _DAT_007a9ce4 = (undefined4 *)FUN_00673590();
              uVar7 = extraout_ECX_02;
            }
            FUN_00673640(uVar7,_DAT_007a9ce4);
            FUN_004f2228(1);
            FUN_004d1876();
            FUN_004d1da0(0);
            FUN_004fdf94(*(int **)(*(int *)(DAT_007992bc + 0x74) * 0x78 + 0x10 + DAT_007992b8),0);
            FUN_004f1a45(*(int *)(DAT_007992bc + 0x74) * 0x78 + 4 + DAT_007992b8,(undefined1 *)0x1,0
                         ,0);
            FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"Ava_Preset");
            *(undefined4 *)((int)this + 0x18) = *(undefined4 *)(iVar3 + 0x1c4);
            return 1;
          }
          iVar5 = __stricmp("hair",pcVar8);
          if (iVar5 == 0) {
            FUN_005520a0(0,0);
            pcVar8 = "Ava_Edit_Hair";
          }
          else {
            iVar5 = __stricmp("head",pcVar8);
            if (iVar5 == 0) {
              FUN_005520a0(0,0);
              pcVar8 = "Ava_Edit_Head";
            }
            else {
              iVar5 = __stricmp("lips",pcVar8);
              if (iVar5 == 0) {
                FUN_005520a0(0,0);
                pcVar8 = "Ava_Edit_lips";
              }
              else {
                iVar5 = __stricmp("clothes",pcVar8);
                if (iVar5 == 0) {
                  FUN_005520a0(0,0);
                  pcVar8 = "Ava_Edit_Clothes";
                }
                else {
                  iVar5 = __stricmp("celebration",pcVar8);
                  if (iVar5 == 0) {
                    FUN_005520a0(0,0);
                    pcVar8 = "Ava_CeleAnim";
                  }
                  else {
                    iVar5 = __stricmp("skin",pcVar8);
                    if (iVar5 == 0) {
                      FUN_005520a0(0,0);
                      pcVar8 = "Ava_Edit_Skin";
                    }
                    else {
                      iVar5 = __stricmp("brow",pcVar8);
                      if (iVar5 == 0) {
                        FUN_005520a0(0,0);
                        pcVar8 = "Ava_Edit_Brow";
                      }
                      else {
                        iVar5 = __stricmp("facial",pcVar8);
                        if (iVar5 != 0) {
                          iVar3 = __stricmp("done",pcVar8);
                          if (iVar3 != 0) {
                            return 1;
                          }
                          FUN_004d2682();
                          FUN_004d726d();
                          FUN_005520a0(0,0);
                          iVar3 = FUN_004d1876();
                          *(undefined4 *)(iVar3 + 0x8a0) = 0;
                          _DAT_0077da18 = 0;
                          if (*(int *)(DAT_007a08e8 + 0x3b0) == 0) {
                            iVar3 = 1;
                            FUN_004a99a3();
                            FUN_004a9e27(iVar3);
                          }
                          (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x14))();
                          FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"TakingPhoto");
                          *(undefined4 *)((int)this + 0x18) = 0;
                          return 1;
                        }
                        FUN_005520a0(0,0);
                        pcVar8 = "Ava_Edit_FacialHair";
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  iVar5 = *(int *)(param_1 + 0xcc);
LAB_004d4f9c:
  FUN_00551ae0(iVar5,1,pcVar8);
  *(undefined4 *)((int)this + 0x18) = *(undefined4 *)(iVar3 + 0x1c4);
  return 1;
}

