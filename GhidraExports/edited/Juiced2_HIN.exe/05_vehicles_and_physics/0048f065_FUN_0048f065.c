// FUN_0048f065 at 0048f065

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0048f065(int *param_1,int param_2)

{
  float fVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  int extraout_ECX;
  int extraout_ECX_00;
  int extraout_ECX_01;
  void *this;
  int local_10;
  uint local_c;
  
  if ((param_1[1] == param_2) && (param_2 != 6)) {
    return;
  }
  this = (void *)(*param_1 + 0x210);
  FUN_0048c402();
  iVar3 = *param_1;
  *(undefined4 *)(iVar3 + 0x3c) = 0;
  *(undefined4 *)(iVar3 + 0x40) = 0;
  iVar3 = extraout_ECX;
  if ((*(int *)(DAT_007a08e8 + 0x48) != 0) &&
     (*(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x48) + 8) + 8) != 0)) {
    iVar6 = *(int *)(*(int *)(*param_1 + 0x14) + 0x1a8);
    if (iVar6 != 0) {
      FUN_0056f0c0();
    }
    local_10 = iVar6;
    FUN_00666aa0((void *)0x1,
                 *(int *)(*(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x48) + 8) + 8) + 0x30),
                 &local_10);
    iVar3 = extraout_ECX_00;
    if (iVar6 != 0) {
      FUN_0056f0d0();
      iVar3 = extraout_ECX_01;
    }
  }
  local_10 = 1;
  piVar2 = FUN_00414bc8(iVar3);
  if (*piVar2 == 0) {
    if (param_2 != 1) {
      if (param_2 != 6) goto LAB_0048fa68;
      piVar2 = FUN_00571db0();
      iVar3 = FUN_0056e300(0x2c,0x10,0,0,piVar2);
      if (iVar3 == 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = FUN_0049ca7b(this);
      }
      FUN_0048562f(uVar4);
    }
    piVar2 = FUN_00571db0();
    iVar3 = FUN_0056e300(0x30,0x10,0,0,piVar2);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = FUN_0049beae(this,0.0,0xbf800000,0x3f800000);
    }
    FUN_0048562f(uVar4);
  }
  else {
    local_c = (uint)(*(int *)(DAT_007992a8 + 0x1c) != 1);
    if (param_2 == 1) {
LAB_0048f295:
      piVar2 = FUN_00571db0();
      iVar3 = FUN_0056e300(0x30,0x10,0,0,piVar2);
      if (iVar3 == 0) {
LAB_0048f97e:
        puVar5 = (undefined4 *)0x0;
      }
      else {
        puVar5 = (undefined4 *)FUN_0049beae(this,0.0,0xbf800000,0x3f800000);
      }
    }
    else {
      if (param_2 != 2) {
        if (param_2 == 3) {
          if (*(int *)(DAT_007992a8 + 0x1c) == 1) {
            piVar2 = FUN_00571db0();
            iVar3 = FUN_0056e300(0x30,0x10,0,0,piVar2);
            if (iVar3 == 0) {
              uVar4 = 0;
            }
            else {
              uVar4 = FUN_0049beae(this,_DAT_00773380,0x3f800000,0x3f800000);
            }
            FUN_0048562f(uVar4);
            piVar2 = FUN_00571db0();
            puVar5 = (undefined4 *)FUN_0056e300(0x28,0x10,0,0,piVar2);
            if (puVar5 == (undefined4 *)0x0) {
              puVar5 = (undefined4 *)0x0;
            }
            else {
              puVar5[3] = 0;
              puVar5[4] = 0;
              puVar5[5] = 0;
              puVar5[6] = 0;
              puVar5[7] = 0;
              puVar5[9] = 0;
              *(undefined1 *)(puVar5 + 1) = 1;
              puVar5[8] = this;
              *puVar5 = CAiEDrift::vftable;
              puVar5[2] = 0x3d4ccccd;
            }
            FUN_0048562f(puVar5);
            piVar2 = FUN_00571db0();
            iVar3 = FUN_0056e300(0x40,0x10,0,0,piVar2);
            if (iVar3 == 0) {
              uVar4 = 0;
            }
            else {
              uVar4 = FUN_0049a612();
            }
            FUN_0048562f(uVar4);
            piVar2 = FUN_00571db0();
            puVar5 = (undefined4 *)FUN_0056e300(0x24,0x10,0,0,piVar2);
            if (puVar5 == (undefined4 *)0x0) {
              puVar5 = (undefined4 *)0x0;
            }
            else {
              puVar5[2] = 0x3e4ccccd;
              *(undefined1 *)(puVar5 + 1) = 1;
              puVar5[3] = 0;
              puVar5[4] = 0;
              puVar5[5] = 0;
              puVar5[6] = 0;
              puVar5[7] = 0;
              puVar5[8] = this;
              *puVar5 = CAiELongitudinalAvoidance::vftable;
            }
            FUN_0048562f(puVar5);
            piVar2 = FUN_00571db0();
            puVar5 = (undefined4 *)FUN_0056e300(0x2c,0x10,0,0,piVar2);
            if (puVar5 == (undefined4 *)0x0) {
              puVar5 = (undefined4 *)0x0;
            }
            else {
              puVar5[2] = 0x3e19999a;
              *(undefined1 *)(puVar5 + 1) = 1;
              puVar5[3] = 0;
              puVar5[4] = 0;
              puVar5[5] = 0;
              puVar5[6] = 0;
              puVar5[7] = 0;
              puVar5[8] = this;
              *puVar5 = CAiEOvertake::vftable;
              puVar5[9] = 0;
              puVar5[10] = 0;
            }
            FUN_0048562f(puVar5);
            piVar2 = FUN_00571db0();
            puVar5 = (undefined4 *)FUN_0056e300(0x28,0x10,0,0,piVar2);
            if (puVar5 == (undefined4 *)0x0) {
LAB_0048f84c:
              puVar5 = (undefined4 *)0x0;
            }
            else {
              puVar5[2] = 0x3e051eb8;
              *(undefined1 *)(puVar5 + 1) = 1;
              puVar5[3] = 0;
              puVar5[4] = 0;
              puVar5[5] = 0;
              puVar5[6] = 0;
              puVar5[7] = 0;
              puVar5[8] = this;
              *puVar5 = CAiEBlock::vftable;
              puVar5[9] = 0;
            }
          }
          else {
            piVar2 = FUN_00571db0();
            puVar5 = (undefined4 *)FUN_0056e300(0x30,0x10,0,0,piVar2);
            if (puVar5 == (undefined4 *)0x0) {
              puVar5 = (undefined4 *)0x0;
            }
            else {
              puVar5[2] = 0x3dcccccd;
              puVar5[3] = 0;
              puVar5[4] = 0;
              puVar5[5] = 0;
              puVar5[6] = 0;
              puVar5[7] = 0;
              *(undefined1 *)(puVar5 + 1) = 1;
              puVar5[8] = this;
              *puVar5 = CAiEGridStart::vftable;
              puVar5[10] = 0x7f7fffff;
              puVar5[0xb] = 0x7f7fffff;
            }
            FUN_0048562f(puVar5);
            piVar2 = FUN_00571db0();
            iVar3 = FUN_0056e300(0x40,0x10,0,0,piVar2);
            if (iVar3 == 0) {
              uVar4 = 0;
            }
            else {
              uVar4 = FUN_0049a612();
            }
            FUN_0048562f(uVar4);
            piVar2 = FUN_00571db0();
            puVar5 = (undefined4 *)FUN_0056e300(0x24,0x10,0,0,piVar2);
            if (puVar5 == (undefined4 *)0x0) {
              puVar5 = (undefined4 *)0x0;
            }
            else {
              puVar5[2] = 0x3e4ccccd;
              *(undefined1 *)(puVar5 + 1) = 1;
              puVar5[3] = 0;
              puVar5[4] = 0;
              puVar5[5] = 0;
              puVar5[6] = 0;
              puVar5[7] = 0;
              puVar5[8] = this;
              *puVar5 = CAiELongitudinalAvoidance::vftable;
            }
            FUN_0048562f(puVar5);
            piVar2 = FUN_00571db0();
            puVar5 = (undefined4 *)FUN_0056e300(0x2c,0x10,0,0,piVar2);
            if (puVar5 == (undefined4 *)0x0) {
              puVar5 = (undefined4 *)0x0;
            }
            else {
              puVar5[2] = 0x3e19999a;
              *(undefined1 *)(puVar5 + 1) = 1;
              puVar5[3] = 0;
              puVar5[4] = 0;
              puVar5[5] = 0;
              puVar5[6] = 0;
              puVar5[7] = 0;
              puVar5[8] = this;
              *puVar5 = CAiEOvertake::vftable;
              puVar5[9] = 0;
              puVar5[10] = 0;
            }
            FUN_0048562f(puVar5);
            piVar2 = FUN_00571db0();
            puVar5 = (undefined4 *)FUN_0056e300(0x28,0x10,0,0,piVar2);
            if (puVar5 == (undefined4 *)0x0) {
              puVar5 = (undefined4 *)0x0;
            }
            else {
              puVar5[2] = 0x3e051eb8;
              *(undefined1 *)(puVar5 + 1) = 1;
              puVar5[3] = 0;
              puVar5[4] = 0;
              puVar5[5] = 0;
              puVar5[6] = 0;
              puVar5[7] = 0;
              puVar5[8] = this;
              *puVar5 = CAiEBlock::vftable;
              puVar5[9] = 0;
            }
            FUN_0048562f(puVar5);
            piVar2 = FUN_00571db0();
            puVar5 = (undefined4 *)FUN_0056e300(0x28,0x10,0,0,piVar2);
            if (puVar5 == (undefined4 *)0x0) goto LAB_0048f84c;
            puVar5[2] = 0x3edc28f6;
            *(undefined1 *)(puVar5 + 1) = 1;
            puVar5[3] = 0;
            puVar5[4] = 0;
            puVar5[5] = 0;
            puVar5[6] = 0;
            puVar5[7] = 0;
            puVar5[8] = this;
            *puVar5 = CAiEAttack::vftable;
          }
          FUN_0048562f(puVar5);
          piVar2 = FUN_00571db0();
          puVar5 = (undefined4 *)FUN_0056e300(0x24,0x10,0,0,piVar2);
          if (puVar5 == (undefined4 *)0x0) {
            puVar5 = (undefined4 *)0x0;
          }
          else {
            puVar5[2] = 0x3e19999a;
            *(undefined1 *)(puVar5 + 1) = 1;
            puVar5[3] = 0;
            puVar5[4] = 0;
            puVar5[5] = 0;
            puVar5[6] = 0;
            puVar5[7] = 0;
            puVar5[8] = this;
            *puVar5 = CAiEMaintainPosition::vftable;
          }
          FUN_0048562f(puVar5);
          if (('\x01' < *(char *)(DAT_007992a8 + 0x20)) && (*(int *)(DAT_007992a8 + 0x18) != 0xc)) {
            piVar2 = FUN_00571db0();
            puVar5 = (undefined4 *)FUN_0056e300(0x24,0x10,0,0,piVar2);
            if (puVar5 == (undefined4 *)0x0) goto LAB_0048f204;
            puVar5[2] = 0x3e19999a;
            *(undefined1 *)(puVar5 + 1) = 1;
            puVar5[3] = 0;
            puVar5[4] = 0;
            puVar5[5] = 0;
            puVar5[6] = 0;
            puVar5[7] = 0;
            puVar5[8] = this;
            *puVar5 = CAiEStrategyElem::vftable;
            goto LAB_0048f206;
          }
        }
        else {
          if (param_2 == 4) {
            piVar2 = FUN_00571db0();
            iVar3 = FUN_0056e300(0x30,0x10,0,0,piVar2);
            if (iVar3 == 0) {
              uVar4 = 0;
            }
            else {
              uVar4 = FUN_0049beae(this,60.0,0x3f800000,0x3f800000);
            }
            FUN_0048562f(uVar4);
            piVar2 = FUN_00571db0();
            puVar5 = (undefined4 *)FUN_0056e300(0x28,0x10,0,0,piVar2);
            if (puVar5 == (undefined4 *)0x0) {
LAB_0048f204:
              puVar5 = (undefined4 *)0x0;
            }
            else {
              fVar1 = *(float *)(*param_1 + 0x274);
              puVar5[2] = 0x3e19999a;
              *(undefined1 *)(puVar5 + 1) = 1;
              puVar5[3] = 0;
              puVar5[4] = 0;
              puVar5[5] = 0;
              puVar5[6] = 0;
              puVar5[7] = 0;
              puVar5[8] = this;
              *puVar5 = CAiEMaintainRacePosition::vftable;
              puVar5[9] = fVar1 * 2.5;
            }
          }
          else {
            if (param_2 != 5) {
              if (param_2 == 6) {
                piVar2 = FUN_00571db0();
                iVar3 = FUN_0056e300(0x2c,0x10,0,0,piVar2);
                if (iVar3 == 0) {
                  uVar4 = 0;
                }
                else {
                  uVar4 = FUN_0049ca7b(this);
                }
                FUN_0048562f(uVar4);
                goto LAB_0048f295;
              }
              if (param_2 == 7) {
                piVar2 = FUN_00571db0();
                iVar3 = FUN_0056e300(0x30,0x10,0,0,piVar2);
                if (iVar3 == 0) {
                  uVar4 = 0;
                }
                else {
                  uVar4 = FUN_0049beae(this,60.0,0x3f800000,0x3f800000);
                }
                FUN_0048562f(uVar4);
                piVar2 = FUN_00571db0();
                puVar5 = (undefined4 *)FUN_0056e300(0x28,0x10,0,0,piVar2);
                if (puVar5 == (undefined4 *)0x0) goto LAB_0048f204;
                uVar4 = *(undefined4 *)(*param_1 + 0x17c);
                puVar5[2] = 0x3e19999a;
                *(undefined1 *)(puVar5 + 1) = 1;
                puVar5[3] = 0;
                puVar5[4] = 0;
                puVar5[5] = 0;
                puVar5[6] = 0;
                puVar5[7] = 0;
                puVar5[8] = this;
                *puVar5 = CAiEMaintainCrocPosition::vftable;
                puVar5[9] = uVar4;
                goto LAB_0048f206;
              }
              goto LAB_0048f20e;
            }
            piVar2 = FUN_00571db0();
            iVar3 = FUN_0056e300(0x40,0x10,0,0,piVar2);
            if (iVar3 == 0) {
              uVar4 = 0;
            }
            else {
              uVar4 = FUN_0049a612();
            }
            FUN_0048562f(uVar4);
            piVar2 = FUN_00571db0();
            puVar5 = (undefined4 *)FUN_0056e300(0x24,0x10,0,0,piVar2);
            if (puVar5 == (undefined4 *)0x0) {
              puVar5 = (undefined4 *)0x0;
            }
            else {
              puVar5[2] = 0x3e4ccccd;
              *(undefined1 *)(puVar5 + 1) = 1;
              puVar5[3] = 0;
              puVar5[4] = 0;
              puVar5[5] = 0;
              puVar5[6] = 0;
              puVar5[7] = 0;
              puVar5[8] = this;
              *puVar5 = CAiELongitudinalAvoidance::vftable;
            }
            FUN_0048562f(puVar5);
            piVar2 = FUN_00571db0();
            iVar3 = FUN_0056e300(0x30,0x10,0,0,piVar2);
            if (iVar3 == 0) goto LAB_0048f204;
            puVar5 = (undefined4 *)FUN_0049beae(this,54.0,0x3f000000,0);
          }
LAB_0048f206:
          FUN_0048562f(puVar5);
        }
LAB_0048f20e:
        piVar2 = FUN_00571db0();
        puVar5 = (undefined4 *)FUN_0056e300(0x28,0x10,0,0,piVar2);
        if (puVar5 == (undefined4 *)0x0) {
          puVar5 = (undefined4 *)0x0;
        }
        else {
          puVar5[2] = 0x3d4ccccd;
          *(undefined1 *)(puVar5 + 1) = 1;
          puVar5[3] = 0;
          puVar5[4] = 0;
          puVar5[5] = 0;
          puVar5[6] = 0;
          puVar5[7] = 0;
          puVar5[8] = this;
          *puVar5 = CAiESpline::vftable;
          puVar5[9] = 0;
        }
        FUN_0048562f(puVar5);
        if (local_c != 0) {
          piVar2 = FUN_00571db0();
          iVar3 = FUN_0056e300(0x24,0x10,0,0,piVar2);
          if (iVar3 == 0) {
            uVar4 = 0;
          }
          else {
            uVar4 = FUN_0049b6d5();
          }
          FUN_0048562f(uVar4);
        }
        goto LAB_0048fa68;
      }
      piVar2 = FUN_00571db0();
      puVar5 = (undefined4 *)FUN_0056e300(0x2c,0x10,0,0,piVar2);
      if (puVar5 == (undefined4 *)0x0) goto LAB_0048f97e;
      puVar5[2] = 0x3d4ccccd;
      *(undefined1 *)(puVar5 + 1) = 1;
      puVar5[3] = 0;
      puVar5[4] = 0;
      puVar5[5] = 0;
      puVar5[6] = 0;
      puVar5[7] = 0;
      puVar5[8] = this;
      *puVar5 = CAiEGridRev::vftable;
      puVar5[9] = 0;
      puVar5[10] = 0;
    }
    FUN_0048562f(puVar5);
    local_10 = 0;
  }
  *(undefined4 *)(*param_1 + 0x3c) = 0x3f800000;
LAB_0048fa68:
  iVar3 = DAT_00773378 + 1;
  iVar6 = FUN_0048faa8(param_2);
  FUN_0045b2a7(iVar6,iVar3);
  FUN_00650550();
  param_1[1] = param_2;
  return;
}

