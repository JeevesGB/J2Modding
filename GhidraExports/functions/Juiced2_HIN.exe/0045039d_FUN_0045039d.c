// FUN_0045039d at 0045039d

undefined4 __thiscall FUN_0045039d(void *this,int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_ECX;
  float fVar4;
  char *pcVar5;
  int local_14;
  
  local_14 = *(int *)(param_1 + 0x148);
  FUN_0052b1a2(this);
  if (((*(int *)(DAT_007a08e8 + 0x41c) == 3) && (*(int *)(DAT_007a08e8 + 0x434) != 0)) &&
     (iVar2 = FUN_0041c39c(*(int **)(*(int *)(DAT_007a08e8 + 0x48) + 0x28)), iVar2 != 0)) {
    local_14 = 0xc;
  }
  iVar2 = (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x3c))();
  if (iVar2 == 1) {
    local_14 = 0;
  }
  iVar2 = *(int *)((int)this + 0xc);
  fVar4 = (float)iVar2;
  FUN_0051f990();
  FUN_004501d9();
  FUN_0044fecc();
  FUN_0050b3bf((int)this + 0x14);
  if (*(int *)((int)this + 0x70) != 0) {
    iVar2 = (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x3c))();
    if (iVar2 != 2) {
      return 1;
    }
    if (DAT_007a096c == 0) {
      if (DAT_007a0968 == 0) {
        FUN_0054fe70(0);
        pcVar5 = "hud_RealTimeBettingSummary";
        iVar2 = *(int *)(param_1 + 0xcc);
        goto LAB_0045076a;
      }
      goto LAB_0045073d;
    }
    pcVar5 = "ScenePreviewGrid";
    iVar2 = *(int *)(param_1 + 0xcc);
    DAT_007a096c = 0;
    goto LAB_0045076a;
  }
  FUN_00450903((int)this);
  if ((local_14 == 4) || (local_14 == 1)) {
    FUN_005520a0(0,0);
    iVar3 = *(int *)((int)this + 0xc);
    if (iVar3 < 1000) {
      iVar3 = iVar3 + 100;
    }
    else if (iVar3 < 5000) {
      iVar3 = iVar3 + 0xfa;
    }
    else if (iVar3 < 10000) {
      iVar3 = iVar3 + 1000;
    }
    else if (iVar3 < 50000) {
      iVar3 = iVar3 + 5000;
    }
    else if (iVar3 < 100000) {
      iVar3 = iVar3 + 10000;
    }
    else if (iVar3 < 500000) {
      iVar3 = iVar3 + 50000;
    }
    else if (iVar3 < 1000000) {
      iVar3 = iVar3 + 100000;
    }
    else if (iVar3 < 5000000) {
      iVar3 = iVar3 + 500000;
    }
    else {
      iVar3 = iVar3 + 1000000;
    }
    *(int *)((int)this + 0xc) = iVar3;
  }
  iVar3 = FUN_00516b31(-1);
  if (*(int *)(iVar3 + 0x14) < *(int *)((int)this + 0xc)) {
    *(int *)((int)this + 0xc) = (int)(float)iVar2;
    FUN_005520a0(0,0);
  }
  if (fVar4 <= (float)*(int *)((int)this + 0xc)) {
    *(int *)((int)this + 0xc) = (int)fVar4;
    FUN_005520a0(0,0);
  }
  if ((local_14 == 3) || (local_14 == 2)) {
    FUN_005520a0(0,0);
    iVar2 = *(int *)((int)this + 0xc);
    if (iVar2 < 0x4c4b41) {
      if (iVar2 < 0xf4241) {
        if (iVar2 < 0x7a121) {
          if (iVar2 < 0x186a1) {
            if (iVar2 < 0xc351) {
              if (iVar2 < 0x2711) {
                if (iVar2 < 0x1389) {
                  if (iVar2 < 0x3e9) {
                    if (iVar2 < 1) goto LAB_00450651;
                    iVar2 = iVar2 + -100;
                  }
                  else {
                    iVar2 = iVar2 + -0xfa;
                  }
                }
                else {
                  iVar2 = iVar2 + -1000;
                }
              }
              else {
                iVar2 = iVar2 + -5000;
              }
            }
            else {
              iVar2 = iVar2 + -10000;
            }
          }
          else {
            iVar2 = iVar2 + -50000;
          }
        }
        else {
          iVar2 = iVar2 + -100000;
        }
      }
      else {
        iVar2 = iVar2 + -500000;
      }
    }
    else {
      iVar2 = iVar2 + -1000000;
    }
    *(int *)((int)this + 0xc) = iVar2;
  }
LAB_00450651:
  if (local_14 == 5) {
    FUN_005520a0(0,0);
    piVar1 = *(int **)((int)this + 0x10);
    FUN_004f6de5((float)*(int *)((int)this + 0xc));
    FUN_00516b31(-1);
    FUN_0051a26e(extraout_ECX);
    iVar2 = DAT_007a08e8;
    if (*(int *)(DAT_007a08e8 + 0x434) != 0) {
      FUN_004c471c(*piVar1);
    }
    (**(code **)(**(int **)(iVar2 + 0x3d8) + 0x14))();
    (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x18))();
    *(undefined4 *)((int)this + 0x70) = 1;
  }
  if ((local_14 != 0xc) && (*(int *)(*(int *)(DAT_007992bc + 0x68) + 4) != 0)) {
    return 1;
  }
  FUN_005520a0(0,0);
  if (DAT_007a096c == 0) {
    if (DAT_007a0968 != 0) {
LAB_0045073d:
      *(undefined4 *)(*(int *)(DAT_007a08e8 + 0x54) + 0x10) = 9;
      return 1;
    }
    FUN_0054fe70(0);
    pcVar5 = "hud_RealTimeBettingSummary";
    iVar2 = *(int *)(param_1 + 0xcc);
  }
  else {
    pcVar5 = "ScenePreviewGrid";
    DAT_007a096c = 0;
    iVar2 = *(int *)(param_1 + 0xcc);
  }
LAB_0045076a:
  FUN_00551ae0(iVar2,1,pcVar5);
  return 1;
}

