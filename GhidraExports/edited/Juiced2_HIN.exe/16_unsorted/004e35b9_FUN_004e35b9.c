// FUN_004e35b9 at 004e35b9

undefined4 __thiscall FUN_004e35b9(void *this,int param_1)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  float local_50;
  float local_48;
  int aiStack_38 [4];
  int aiStack_28 [4];
  int aiStack_18 [5];
  
  piVar1 = *(int **)(*(int *)(DAT_007a08e8 + 0x88) + 0x3c);
  if (piVar1 != (int *)0x0) {
    FUN_0056f0c0();
  }
  iVar3 = FUN_0056a1a0("menu",0);
  iVar5 = *(int *)(param_1 + 0x150);
  piVar4 = (int *)((int)this + 0x9c);
  if (*piVar4 == 1) {
    FUN_00460c3b((int)(piVar1 + piVar1[((uint)piVar1[0x698] < (uint)piVar1[0x699]) + 0x696] * 0x21 +
                                3));
    FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"mod_decal_opts");
    *piVar4 = -1;
  }
  local_48 = *(float *)(*(int *)(param_1 + 0xcc) + 0x188);
  local_50 = *(float *)(*(int *)(param_1 + 0xcc) + 0x18c);
  if (local_48 == 0.0) {
    if (local_50 == 0.0) {
      if (iVar5 == 1) {
        DAT_007d47b4 = *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24) + DAT_007d47b4;
        DAT_007d47b8 = 0.0;
LAB_004e3763:
        if (0.0 <= DAT_007d47b4) {
          if (1.25 < DAT_007d47b4) {
            DAT_007d47b4 = 1.25;
          }
        }
        else {
          DAT_007d47b4 = 0.0;
        }
      }
      else {
        if (iVar5 != 2) {
          if (iVar5 == 3) {
            DAT_007d47ac = *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24) + DAT_007d47ac;
            DAT_007d47b0 = 0.0;
          }
          else {
            DAT_007d47ac = 0.0;
            if (iVar5 != 4) {
              DAT_007d47b0 = 0.0;
              DAT_007d47b4 = 0.0;
              DAT_007d47b8 = 0.0;
              goto LAB_004e3775;
            }
            DAT_007d47b0 = *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24) + DAT_007d47b0;
          }
          goto LAB_004e3763;
        }
        DAT_007d47b4 = 0.0;
        DAT_007d47b8 = *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24) + DAT_007d47b8;
      }
LAB_004e3775:
      if (0.0 <= DAT_007d47b8) {
        if (1.25 < DAT_007d47b8) {
          DAT_007d47b8 = 1.25;
        }
      }
      else {
        DAT_007d47b8 = 0.0;
      }
      if (0.0 <= DAT_007d47ac) {
        if (1.25 < DAT_007d47ac) {
          DAT_007d47ac = 1.25;
        }
      }
      else {
        DAT_007d47ac = 0.0;
      }
      if (0.0 <= DAT_007d47b0) {
        if (1.25 < DAT_007d47b0) {
          DAT_007d47b0 = 1.25;
        }
      }
      else {
        DAT_007d47b0 = 0.0;
      }
      if (DAT_0078f290 < DAT_007d47ac) {
        local_48 = -0.0 - (DAT_007d47ac - DAT_0078f290);
      }
      if (DAT_0078f290 < DAT_007d47b0) {
        local_48 = DAT_007d47b0 - DAT_0078f290;
      }
      if (DAT_0078f290 < DAT_007d47b8) {
        local_50 = -0.0 - (DAT_007d47b8 - DAT_0078f290);
      }
      if (DAT_0078f290 < DAT_007d47b4) {
        local_50 = DAT_007d47b4 - DAT_0078f290;
      }
    }
    if ((local_48 != 0.0) || (local_50 != 0.0)) goto LAB_004e3843;
    bVar2 = false;
  }
  else {
LAB_004e3843:
    bVar2 = true;
  }
  if (0.2 < ABS(local_48)) {
    iVar5 = *(int *)((int)this + 0x90);
    if (iVar5 == 1) {
      (**(code **)(*piVar1 + 0x48))(0,local_48);
    }
    else if (iVar5 == 2) {
      (**(code **)(*piVar1 + 0x50))(0,local_48);
    }
    else if (iVar5 == 3) {
      (**(code **)(*piVar1 + 0x4c))(0,local_48);
    }
    else if (iVar5 == 4) {
      if (DAT_007d47a8 == 0) {
        (**(code **)(*piVar1 + 0x54))(0);
      }
      DAT_007d47a8 = 1;
    }
  }
  if (0.2 < ABS(local_50)) {
    iVar5 = *(int *)((int)this + 0x90);
    if (iVar5 == 1) {
      (**(code **)(*piVar1 + 0x48))(2,local_50);
    }
    else if (iVar5 == 2) {
      (**(code **)(*piVar1 + 0x50))(2,local_50);
    }
    else if (iVar5 == 4) {
      if (DAT_007d47a8 == 0) {
        (**(code **)(*piVar1 + 0x54))(1);
      }
      DAT_007d47a8 = 1;
    }
  }
  if (bVar2) {
    *(uint *)(iVar3 + 0x154) = *(uint *)(iVar3 + 0x154) & 0xfffffbff;
  }
  else {
    *(uint *)(iVar3 + 0x154) = *(uint *)(iVar3 + 0x154) | 0x400;
    DAT_007d47a8 = 0;
  }
  FUN_004e339f();
  if (bVar2) goto LAB_004e3b38;
  iVar5 = *(int *)(param_1 + 0x148);
  if (iVar5 == 1) {
    if (*(int *)((int)this + 0x90) == 1) {
      uVar6 = 2;
      goto LAB_004e3b31;
    }
    iVar5 = *(int *)((int)this + 0x90) + -2;
    if (iVar5 == 0) {
      uVar6 = 3;
      goto LAB_004e3b20;
    }
LAB_004e3b09:
    if (iVar5 != 2) goto LAB_004e3b38;
    uVar6 = 1;
  }
  else {
    if (iVar5 == 2) {
      if (*(int *)((int)this + 0x90) != 1) {
        iVar5 = *(int *)((int)this + 0x90) + -2;
        if (iVar5 != 0) goto LAB_004e3b09;
        uVar6 = 2;
LAB_004e3b20:
        (**(code **)(*piVar1 + 0x50))(uVar6,0);
        goto LAB_004e3b38;
      }
      uVar6 = 3;
LAB_004e3b31:
      (**(code **)(*piVar1 + 0x48))(uVar6,0);
      goto LAB_004e3b38;
    }
    if (iVar5 == 3) {
      iVar5 = *(int *)((int)this + 0x90);
      if (iVar5 == 1) {
        uVar6 = 0;
        goto LAB_004e3b31;
      }
      if (iVar5 == 2) {
        uVar6 = 0;
        goto LAB_004e3b20;
      }
      iVar5 = iVar5 + -3;
      if (iVar5 == 0) {
        uVar6 = 0;
LAB_004e3a93:
        (**(code **)(*piVar1 + 0x4c))(uVar6,0);
        goto LAB_004e3b38;
      }
    }
    else {
      if (iVar5 != 4) {
        if (iVar5 == 5) {
          FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"mod_decal_opts");
        }
        else {
          if (iVar5 != 0xc) goto LAB_004e3b38;
          FUN_0040c436(aiStack_18);
          FUN_0040c436(aiStack_28);
          FUN_0040c436(aiStack_38);
          FUN_005513a0(4,aiStack_38,aiStack_28,aiStack_18,piVar4,0);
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
        FUN_005520a0(0,0);
        goto LAB_004e3b38;
      }
      iVar5 = *(int *)((int)this + 0x90);
      if (iVar5 == 1) {
        uVar6 = 1;
        goto LAB_004e3b31;
      }
      if (iVar5 == 2) {
        uVar6 = 1;
        goto LAB_004e3b20;
      }
      iVar5 = iVar5 + -3;
      if (iVar5 == 0) {
        uVar6 = 1;
        goto LAB_004e3a93;
      }
    }
    if (iVar5 != 1) goto LAB_004e3b38;
    uVar6 = 0;
  }
  (**(code **)(*piVar1 + 0x54))(uVar6);
LAB_004e3b38:
  FUN_004e3452();
  (**(code **)(**(int **)(*(int *)(DAT_007a08e8 + 0x88) + 0x3c) + 0x2c))(0);
  FUN_004e13d4();
  if (piVar1 != (int *)0x0) {
    FUN_0056f0d0();
  }
  return 1;
}

