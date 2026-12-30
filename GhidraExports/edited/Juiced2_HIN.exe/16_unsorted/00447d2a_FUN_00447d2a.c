// FUN_00447d2a at 00447d2a

undefined4 __thiscall FUN_00447d2a(void *this,int param_1)

{
  byte *pbVar1;
  int *piVar2;
  bool bVar3;
  int iVar4;
  undefined3 extraout_var;
  int iVar5;
  int iVar6;
  int *piVar7;
  void *pvVar8;
  int iVar9;
  int aiStack_38 [4];
  int aiStack_28 [4];
  int aiStack_18 [5];
  
  iVar4 = (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x40))();
  if (iVar4 != 0) {
    return 1;
  }
  iVar4 = *(int *)(param_1 + 0x148);
  if (*(int *)((int)this + 0x20) != 0) {
    pbVar1 = (byte *)(*(int *)(param_1 + 0x164) + 0x7d);
    *pbVar1 = *pbVar1 | 1;
  }
  iVar9 = DAT_007992b4;
  *(undefined4 *)((int)this + 0x1c) = 0;
  if ('\x03' < *(char *)(iVar9 + 0x18)) {
    if (*(int *)(iVar9 + 0x1d0) != 0) {
      *(undefined4 *)((int)this + 0x1c) = 1;
    }
    if (*(int *)(*(char *)(iVar9 + 0x18) * 0x24 + 0x11c + iVar9) != 0) {
      *(undefined4 *)((int)this + 0x1c) = 1;
    }
  }
  FUN_0044855f((int)this,param_1);
  if (*(int *)((int)this + 0x1c) != 0) {
    FUN_004a8b2b();
    FUN_004a919e((int)this + 0x24,0);
    iVar9 = *(int *)((int)this + 0x54);
    if (iVar4 == 3) {
      if (iVar9 + 4 < 5) goto LAB_00447e67;
      FUN_004b9cb3("SELECT",(int *)((int)this + 0x84),*(float *)((int)this + 0x58),0.0);
      iVar9 = iVar9 + -1;
    }
    else {
      if ((iVar4 != 4) || ((int)*(char *)(DAT_007992b4 + 0x18) <= iVar9 + 4)) goto LAB_00447e67;
      FUN_004b9cb3("SELECT",(int *)((int)this + 0x84),-0.0 - *(float *)((int)this + 0x58),0.0);
      iVar9 = iVar9 + 1;
    }
    FUN_004b9dc0(iVar9,0);
  }
LAB_00447e67:
  piVar7 = (int *)((int)this + 0x18);
  if (*piVar7 == 1) {
    FUN_004a99a3();
    FUN_004abca0();
    iVar9 = DAT_007a08e8;
    *piVar7 = -1;
    *(undefined4 *)((int)this + 0x20) = 1;
    (**(code **)(**(int **)(iVar9 + 0x3d8) + 0x18))();
  }
  else if (*piVar7 == 0) {
    *piVar7 = -1;
  }
  piVar2 = (int *)((int)this + 0xc);
  iVar9 = DAT_007a08e8;
  if (*piVar2 == 1) {
    if (*(int *)(DAT_007a08e8 + 0x434) != 0) {
      FUN_004a99a3();
      iVar9 = FUN_004abfad();
      if (iVar9 == 0) {
        FUN_0040c436(aiStack_18);
        FUN_0040c436(aiStack_28);
        FUN_0040c436(aiStack_38);
        FUN_005513a0(4,aiStack_38,aiStack_28,aiStack_18,piVar7,1);
        if (aiStack_38[0] != 0) {
          FUN_0056e3b0(aiStack_38[0]);
        }
        if (aiStack_28[0] != 0) {
          FUN_0056e3b0(aiStack_28[0]);
        }
        if (aiStack_18[0] != 0) {
          FUN_0056e3b0(aiStack_18[0]);
        }
      }
      else {
        *(undefined4 *)((int)this + 0x20) = 1;
        bVar3 = FUN_004c8e89();
        if (CONCAT31(extraout_var,bVar3) != 0) {
          iVar9 = *(int *)(DAT_007992a4 + 4);
          bVar3 = false;
          if (0 < iVar9) {
            piVar7 = (int *)(DAT_007992a4 + 0x18);
            do {
              if (((*(byte *)(*(int *)(*(int *)(*piVar7 + 8) * 0x78 + 0xc + DAT_007992b8) + 0x24) &
                   0x80) != 0) && (*(int *)(*piVar7 + 4) != 1)) {
                bVar3 = true;
              }
              piVar7 = piVar7 + 0x20;
              iVar9 = iVar9 + -1;
            } while (iVar9 != 0);
            if (bVar3) {
              FUN_00515ed9(*(int **)(DAT_007992bc + 0x58),0x89);
            }
          }
        }
        (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x18))();
      }
    }
    iVar9 = DAT_007a08e8;
    *piVar2 = -1;
  }
  iVar6 = DAT_007992bc;
  piVar7 = (int *)((int)this + 0x10);
  if (*piVar7 == 1) {
    FUN_004f7940();
    FUN_004fdc65();
    FUN_004f8ad8(*(void **)(DAT_007a08e8 + 0x3a0),"none",0x10,0x3f000000);
    *piVar7 = -1;
  }
  else if (*(int *)((int)this + 0x14) == 1) {
    *(undefined4 *)(DAT_007992b0 + 0x28) = 1;
    FUN_00401316(1,2);
    *(int *)((int)this + 0x14) = -1;
  }
  else {
    if ((*(int *)(*(int *)(DAT_007992bc + 0x24) + 0x1c) == 0) || (iVar4 != 6)) {
      if ((*(int *)(iVar9 + 0x434) == 0) ||
         (iVar5 = FUN_004f7790(DAT_007992b4), *(char *)(DAT_007992b4 + 0x18) == iVar5)) {
        if (*(int *)((int)this + 0xac) == 0) {
          pbVar1 = (byte *)(*(int *)(param_1 + 0x164) + 0x78);
          *pbVar1 = *pbVar1 & 0xfe;
        }
      }
      else {
        *(undefined4 *)(iVar6 + 0x7c) = 0x41700000;
        pbVar1 = (byte *)(*(int *)(param_1 + 0x164) + 0x78);
        *pbVar1 = *pbVar1 | 1;
      }
      if (((*(byte *)(*(int *)(param_1 + 0x164) + 0x78) & 1) == 0) &&
         ((iVar4 == 5 ||
          ((iVar6 = FUN_004f7790(DAT_007992b4), *(char *)(DAT_007992b4 + 0x18) == iVar6 &&
           (iVar6 = FUN_005170b7(), iVar6 != 0)))))) {
        iVar9 = DAT_007992b4;
        if ((*(int *)((int)DAT_007992a8 + 0x18) == 0xc) &&
           (iVar6 = FUN_004f7790(DAT_007992b4), *(char *)(iVar9 + 0x18) != iVar6)) {
          return 1;
        }
        if (*(int *)((int)this + 0xac) != 0) {
          return 1;
        }
        FUN_004f7940();
        FUN_004f52f6(DAT_007992a8,0);
        iVar9 = DAT_007a08e8;
      }
      if ((((*(byte *)(*(int *)(param_1 + 0x164) + 0x79) & 1) == 0) &&
          (*(int *)(iVar9 + 0x434) != 0)) && (iVar4 == 0xc)) {
        FUN_0040c436(aiStack_38);
        FUN_0040c436(aiStack_28);
        FUN_0040c436(aiStack_18);
        FUN_005513a0(4,aiStack_18,aiStack_28,aiStack_38,(int)this + 0x14,1);
        if (aiStack_18[0] != 0) {
          FUN_0056e3b0(aiStack_18[0]);
        }
        if (aiStack_28[0] != 0) {
          FUN_0056e3b0(aiStack_28[0]);
        }
        iVar9 = DAT_007a08e8;
        if (aiStack_38[0] != 0) {
          FUN_0056e3b0(aiStack_38[0]);
          iVar9 = DAT_007a08e8;
        }
      }
      if (((*(int *)((int)this + 0xa4) != 0) && (*(int *)(iVar9 + 0x3c4) != 0)) &&
         ((*(int *)(iVar9 + 0x434) == 0 &&
          ((iVar6 = FUN_00516b31(-1), *(int *)(iVar6 + 0x960) == 0 && (*(int *)(iVar9 + 0x428) == 0)
           ))))) {
        *(undefined4 *)((int)this + 0xa4) = 0;
        FUN_0049fbb9();
        iVar9 = DAT_007a08e8;
      }
      if (iVar4 != 6) {
        if (iVar4 == 7) {
          if ((*(byte *)(*(int *)(param_1 + 0x164) + 0x7b) & 1) != 0) {
            return 1;
          }
          if ((((*(int *)(iVar9 + 0x428) == 0) && (*(int *)(iVar9 + 0x418) != 0)) &&
              (*(int *)((int)DAT_007992a8 + 0x34) == 0)) &&
             (*(int *)((int)DAT_007992a8 + 0x10) == 0)) {
            FUN_0040c436(aiStack_38);
            FUN_0040c436(aiStack_28);
          }
          else {
            FUN_0040c436(aiStack_38);
            FUN_0040c436(aiStack_28);
          }
          FUN_0040c436(aiStack_18);
          FUN_005513a0(4,aiStack_18,aiStack_28,aiStack_38,piVar7,1);
          if (aiStack_18[0] != 0) {
            FUN_0056e3b0(aiStack_18[0]);
          }
          if (aiStack_28[0] != 0) {
            FUN_0056e3b0(aiStack_28[0]);
          }
        }
        else {
          if (iVar4 != 9) {
            return 1;
          }
          if (*(int *)(iVar9 + 0x434) == 0) {
            return 1;
          }
          if (*(int *)((int)this + 0x20) != 0) {
            return 1;
          }
          if ((*(byte *)(*(int *)(param_1 + 0x164) + 0x7d) & 1) != 0) {
            return 1;
          }
          iVar4 = FUN_00516b31(-1);
          if (*(int *)(iVar4 + 0x960) != 0) {
            return 1;
          }
          FUN_0040c3c2(aiStack_38);
          FUN_0040c480(aiStack_38);
          FUN_0040c436(aiStack_28);
          FUN_0040c436(aiStack_18);
          FUN_005513a0(4,aiStack_38,aiStack_18,aiStack_28,piVar2,1);
          if (aiStack_18[0] != 0) {
            FUN_0056e3b0(aiStack_18[0]);
          }
          if (aiStack_28[0] != 0) {
            FUN_0056e3b0(aiStack_28[0]);
          }
          pbVar1 = (byte *)(*(int *)(param_1 + 0x164) + 0x7d);
          *pbVar1 = *pbVar1 | 1;
        }
        if (aiStack_38[0] == 0) {
          return 1;
        }
        FUN_0056e3b0(aiStack_38[0]);
        return 1;
      }
      if (*(int *)(*(int *)(DAT_007992bc + 0x24) + 0x34) != 0) {
        FUN_004f7940();
        (**(code **)(**(int **)(DAT_007a08e8 + 0x3dc) + 0x48))();
        iVar9 = DAT_007a08e8;
        if ((*(int *)(DAT_007a08e8 + 0x41c) != 0xb) &&
           (iVar4 = FUN_00516b31(-1), *(int *)(iVar4 + 0x960) == 0)) {
          if (*(int *)(*(int *)(iVar9 + 0x3dc) + 0xb00) == 0) {
            FUN_00420e20();
            iVar9 = DAT_007a08e8;
          }
          FUN_004f8ad8(*(void **)(iVar9 + 0x3a0),"replayWindow",0x11,0x3f000000);
          iVar9 = DAT_007a08e8;
        }
      }
      if ((*(byte *)(*(int *)(param_1 + 0x164) + 0x7a) & 1) != 0) {
        return 1;
      }
      if (*(int *)(iVar9 + 0x434) != 0) {
        return 1;
      }
      if (*(int *)((int)this + 0xac) != 0) {
        return 1;
      }
      if (*(int *)(iVar9 + 0x41c) == 0xb) {
        return 1;
      }
      iVar4 = FUN_00516b31(-1);
      if (*(int *)(iVar4 + 0x960) != 0) {
        return 1;
      }
      FUN_004f7940();
      if (*(int *)(*(int *)(DAT_007a08e8 + 0x3dc) + 0xb00) == 0) {
        FUN_00420e20();
      }
      pvVar8 = *(void **)(DAT_007a08e8 + 0x3a0);
    }
    else {
      if (*(int *)(*(int *)(iVar9 + 0x3dc) + 0xb00) == 0) {
        FUN_00420e20();
        iVar9 = DAT_007a08e8;
      }
      pvVar8 = *(void **)(iVar9 + 0x3a0);
    }
    FUN_004f8ad8(pvVar8,"replayWindow",0x11,0x3f000000);
  }
  return 1;
}

