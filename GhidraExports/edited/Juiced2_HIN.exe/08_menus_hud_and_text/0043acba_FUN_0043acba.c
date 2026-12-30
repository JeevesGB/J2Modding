// FUN_0043acba at 0043acba

undefined4 __thiscall FUN_0043acba(void *this,int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int *piVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  int local_80;
  int *local_7c;
  int local_68 [4];
  int local_58 [4];
  int local_48 [4];
  int local_38 [4];
  int local_28 [4];
  int local_18 [5];
  
  iVar2 = FUN_0056a1a0("Menu",0);
  if (iVar2 == 0) {
    return 1;
  }
  piVar5 = (int *)((int)this + 0x10);
  if (*piVar5 != -1) {
    if (*piVar5 == 1) {
      FUN_004fdc65();
      FUN_00420333(*(int *)(DAT_007a08e8 + 0x48),1,1,0);
      FUN_004f8ad8(*(void **)(DAT_007a08e8 + 0x3a0),"none",0x10,0x3f000000);
      FUN_0041c384();
      *(undefined4 *)(*(int *)(*(int *)(DAT_007a08e8 + 0x48) + 0x28) + 0x18) = 1;
    }
    FUN_00558c20(iVar2,1);
    *piVar5 = -1;
    return 1;
  }
  piVar4 = (int *)((int)this + 0x14);
  if (*piVar4 != -1) {
    if (*piVar4 == 1) {
      FUN_0051f5ad();
      *(undefined4 *)(DAT_007992b0 + 0x28) = 1;
      iVar6 = 0;
      if (0 < *(int *)(DAT_007992a4 + 4)) {
        iVar7 = 0;
        do {
          FUN_004f6fc5(DAT_007992b4,(int *)(iVar7 + 8 + DAT_007992a4),0,0);
          FUN_004f1a45(*(int *)(*(int *)(iVar7 + 0x18 + DAT_007992a4) + 8) * 0x78 + 4 + DAT_007992b8
                       ,(undefined1 *)0x7,1,DAT_0078f290);
          iVar6 = iVar6 + 1;
          iVar7 = iVar7 + 0x80;
        } while (iVar6 < *(int *)(DAT_007992a4 + 4));
      }
      FUN_00551ae0(*(int *)(param_1 + 0xcc),2,"closedown");
      *(undefined4 *)(*(int *)(DAT_007a08e8 + 0x410) + 8) = 1;
    }
    *piVar4 = -1;
    FUN_00558c20(iVar2,1);
  }
  piVar3 = (int *)((int)this + 0xc);
  iVar6 = *piVar3;
  if (iVar6 != -1) {
    *piVar3 = -1;
    if (iVar6 == 1) {
      iVar2 = 0;
      if ((*(int *)(DAT_007a08e8 + 0x434) == 0) || (*(int *)(DAT_007992a8 + 0x34) != 0)) {
        FUN_0051f5ad();
        *(undefined4 *)(DAT_007992b0 + 0x28) = 1;
        iVar6 = DAT_007992a4;
        if (*(int *)(*(int *)(DAT_007992bc + 0x24) + 0x18) == 0) {
          if ((**(int **)(DAT_007a08e8 + 0x3d4) == 0) &&
             (*(int *)(*(int *)(DAT_007992bc + 0x24) + 0x1c) == 0)) {
            local_80 = 0;
            if (0 < *(int *)(DAT_007992a4 + 4)) {
              iVar2 = 0;
              do {
                FUN_004f6fc5(DAT_007992b4,(int *)(iVar2 + 8 + DAT_007992a4),1,0);
                FUN_004f1a45(*(int *)(*(int *)(iVar2 + 0x18 + DAT_007992a4) + 8) * 0x78 + 4 +
                             DAT_007992b8,(undefined1 *)0x7,1,DAT_0078f290);
                local_80 = local_80 + 1;
                iVar2 = iVar2 + 0x80;
              } while (local_80 < *(int *)(DAT_007992a4 + 4));
            }
            FUN_00551ae0(*(int *)(param_1 + 0xcc),2,"closedown");
            goto LAB_0043b0b1;
          }
        }
        else {
          iVar7 = 0;
          if (0 < *(int *)(DAT_007992a4 + 4)) {
            do {
              if (*(int *)(*(int *)(iVar7 + iVar6 + 0x18) + 4) == 1) {
                FUN_004f6fc5(DAT_007992b4,(int *)(iVar7 + iVar6 + 8),0,0);
                iVar6 = DAT_007992a4;
              }
              iVar2 = iVar2 + 1;
              iVar7 = iVar7 + 0x80;
            } while (iVar2 < *(int *)(iVar6 + 4));
          }
          if (*(int *)(DAT_007992a8 + 0x1c) == 1) {
            iVar7 = (int)*(float *)((int)DAT_007992b4 + 0xc);
            iVar2 = *(int *)(iVar6 + 4);
            if (0 < iVar2) {
              piVar5 = (int *)(iVar6 + 0x34);
              do {
                iVar1 = *(int *)(*(int *)(*piVar5 + 0x278) + 0x7c);
                if (iVar7 <= iVar1) {
                  iVar7 = iVar1;
                }
                piVar5 = piVar5 + 0x20;
                iVar2 = iVar2 + -1;
              } while (iVar2 != 0);
            }
            *(int *)(*(int *)(*(int *)(iVar6 + 0x34) + 0x278) + 0x7c) = iVar7 + 10000;
          }
        }
        iVar2 = 0;
        if (0 < *(int *)(iVar6 + 4)) {
          iVar7 = 0;
          do {
            FUN_004f6fc5(DAT_007992b4,(int *)(iVar7 + 8 + iVar6),0,0);
            iVar2 = iVar2 + 1;
            iVar7 = iVar7 + 0x80;
            iVar6 = DAT_007992a4;
          } while (iVar2 < *(int *)(DAT_007992a4 + 4));
        }
        FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"blank");
        FUN_0043ac68(extraout_ECX);
LAB_0043b0b1:
        iVar2 = DAT_007a08e8;
        if (*(int *)(DAT_007a08e8 + 0x428) != 0) {
          *(int *)(DAT_007a08e8 + 0x428) = 0;
        }
        if (**(int **)(iVar2 + 0x3d4) != 0) {
          return 1;
        }
        if (*(int *)(*(int *)(DAT_007992bc + 0x24) + 0x18) != 0) {
          return 1;
        }
        FUN_004f55ac();
        return 1;
      }
      FUN_004c6dbe();
      FUN_0040c436(local_48);
      FUN_0040c436(local_58);
      FUN_0040c436(local_68);
      FUN_005513a0(0,local_68,local_58,local_48,0,0);
      if (local_68[0] != 0) {
        FUN_0056e3b0(local_68[0]);
      }
      if (local_58[0] != 0) {
        FUN_0056e3b0(local_58[0]);
      }
      goto LAB_0043b45f;
    }
    FUN_00558c20(iVar2,1);
  }
  if (((*(int *)(DAT_007a08e8 + 0x434) != 0) && (*(int *)(DAT_007992a8 + 0x34) == 0)) &&
     (DAT_0079c344 == 0)) {
    iVar2 = FUN_004c595d();
    if (iVar2 == 0) {
      *(undefined4 *)(*(int *)(param_1 + 0xcc) + 0xbc) = 1;
      FUN_004f55ac();
    }
    else {
      iVar2 = FUN_004c595d();
      if (iVar2 == 5) {
        return 1;
      }
    }
  }
  iVar2 = FUN_00555d30();
  local_7c = (int *)(param_1 + 0x148);
  local_80 = 0;
LAB_0043b162:
  iVar6 = FUN_004f61f2(DAT_007992a4);
  if ((iVar6 <= local_80) && (*DAT_007992ac <= local_80)) {
    return 1;
  }
  if (*local_7c == 5) {
    FUN_005520a0(0,0);
    pcVar8 = (char *)(iVar2 + 0x110);
    iVar6 = __stricmp("quit",pcVar8);
    if (iVar6 == 0) {
      FUN_0040c436(local_68);
      FUN_0040c436(local_58);
      FUN_0040c436(local_48);
      FUN_005513a0(4,local_48,local_58,local_68,piVar3,1);
      if (local_48[0] != 0) {
        FUN_0056e3b0(local_48[0]);
      }
      iVar6 = local_68[0];
      if (local_58[0] != 0) {
        FUN_0056e3b0(local_58[0]);
        iVar6 = local_68[0];
      }
    }
    else {
      iVar6 = __stricmp("demoquit",pcVar8);
      if (iVar6 != 0) {
        iVar6 = __stricmp("continue",pcVar8);
        if (iVar6 == 0) {
          FUN_0054c230(*(int *)(*(int *)(param_1 + 0xcc) + 0xa0));
          FUN_0043ac68(extraout_ECX_00);
        }
        else {
          iVar6 = __stricmp("options",pcVar8);
          if (iVar6 != 0) {
            iVar6 = __stricmp("restart",pcVar8);
            if (iVar6 != 0) goto LAB_0043b373;
            if (((*(int *)(DAT_007a08e8 + 0x428) == 0) && (*(int *)(DAT_007a08e8 + 0x418) != 0)) &&
               ((*(int *)(DAT_007992a8 + 0x34) == 0 && (*(int *)(DAT_007992a8 + 0x10) == 0)))) {
              FUN_0040c436(local_38);
              FUN_0040c436(local_28);
            }
            else {
              FUN_0040c436(local_38);
              FUN_0040c436(local_28);
            }
            FUN_0040c436(local_18);
            FUN_005513a0(4,local_18,local_28,local_38,piVar5,1);
            if (local_18[0] != 0) {
              FUN_0056e3b0(local_18[0]);
            }
            local_48[0] = local_38[0];
            if (local_28[0] != 0) {
              FUN_0056e3b0(local_28[0]);
              local_48[0] = local_38[0];
            }
LAB_0043b45f:
            if (local_48[0] != 0) {
              FUN_0056e3b0(local_48[0]);
            }
            return 1;
          }
          if (**(int **)(*(int *)(*(int *)(DAT_007a08e8 + 0x48) + 0x28) + 0x10) == 0) {
            pcVar8 = "opts_menu";
          }
          else {
            pcVar8 = "opts_ctl_xbox";
          }
          FUN_00551ae0(*(int *)(param_1 + 0xcc),2,pcVar8);
        }
        goto LAB_0043b373;
      }
      FUN_0040c436(local_18);
      FUN_0040c436(local_28);
      FUN_0040c436(local_38);
      FUN_005513a0(4,local_38,local_28,local_18,piVar4,1);
      if (local_38[0] != 0) {
        FUN_0056e3b0(local_38[0]);
      }
      iVar6 = local_18[0];
      if (local_28[0] != 0) {
        FUN_0056e3b0(local_28[0]);
        iVar6 = local_18[0];
      }
    }
    if (iVar6 != 0) {
      FUN_0056e3b0(iVar6);
    }
  }
LAB_0043b373:
  local_80 = local_80 + 1;
  local_7c = local_7c + 1;
  goto LAB_0043b162;
}

