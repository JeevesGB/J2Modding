// FUN_004ef592 at 004ef592

undefined4 __thiscall FUN_004ef592(void *this,int param_1)

{
  int *piVar1;
  int *piVar2;
  void *this_00;
  int iVar3;
  int iVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  int local_38 [4];
  int local_28 [4];
  int local_18 [5];
  
  iVar3 = FUN_0056a1a0("menu",0);
  iVar4 = *(int *)(param_1 + 0x148);
  piVar1 = (int *)((int)this + 0x88);
  if (*piVar1 != -1) {
    if (*piVar1 == 1) {
      if ((int)*(short *)(*(int *)(*(int *)((int)this + 0xc) + 0x2a8) + 0x2548 +
                         *(int *)((int)this + 0x10) * 2) != *(int *)((int)this + 0x80)) {
        FUN_004796ca(*(void **)(*(int *)((int)this + 0xc) + 0x214),*(int *)((int)this + 0x10),
                     *(int *)((int)this + 0x80),(char *)0x0);
        FUN_004ed763(*(int *)((int)this + 0xc));
      }
      FUN_00408bbb(DAT_007a08e8);
      FUN_004e93d2(0x1c);
      FUN_004593f7(*(void **)((int)this + 0xc),1);
      *(undefined4 *)((int)this + 0x34) = 0;
      iVar4 = FUN_004e9a1b(param_1,*(void **)((int)this + 0x80));
      if (iVar4 != 0) {
        FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"mod_visual_main");
        FUN_005520a0(0,0);
      }
      FUN_004cedfb();
      return 1;
    }
    *piVar1 = -1;
  }
  piVar2 = *(int **)(*(int *)(DAT_007a08e8 + 0x88) + 0x3c);
  if (piVar2 != (int *)0x0) {
    FUN_0056f0c0();
  }
  if ((*(int *)((int)this + 0x2c) != 0) || (*(float *)((int)this + 0x7c) <= 0.0)) {
    FUN_004ef209((int)this);
  }
  else {
    if (2 < iVar4) {
      if (iVar4 < 5) {
        *(undefined4 *)((int)this + 0x7c) = 0x3e99999a;
      }
      else if (iVar4 == 5) {
        if ((*(byte *)(iVar3 + 0x154) & 0x10) == 0) {
          if (*(int *)((int)this + 0x84) == -2) {
            FUN_0040c436(local_18);
            FUN_0040c436(local_28);
            FUN_0040c436(local_38);
            FUN_005513a0(4,local_38,local_28,local_18,piVar1,1);
            if (local_38[0] != 0) {
              FUN_0056e3b0(local_38[0]);
            }
            if (local_28[0] != 0) {
              FUN_0056e3b0(local_28[0]);
            }
            if (local_18[0] != 0) {
              FUN_0056e3b0(local_18[0]);
            }
            goto LAB_004ef9f6;
          }
          iVar7 = FUN_004e9a1b(param_1,*(void **)((int)this + 0x80));
          if (iVar7 != 0) {
            iVar7 = *(int *)((int)this + 0x80);
            if (*(short *)(*(int *)(*(int *)((int)this + 0xc) + 0x2a8) + 0x2548 +
                          *(int *)((int)this + 0x10) * 2) != iVar7) {
              FUN_004796ca(*(void **)(*(int *)((int)this + 0xc) + 0x214),*(int *)((int)this + 0x10),
                           iVar7,(char *)0x0);
              FUN_004ed763(*(int *)((int)this + 0xc));
            }
            goto LAB_004ef863;
          }
        }
      }
      else if ((iVar4 == 0xc) && ((*(byte *)(iVar3 + 0x154) & 0x10) == 0)) {
        iVar7 = *(int *)((int)this + 0x84);
        if (iVar7 == -2) {
          piVar1 = *(int **)(*(int *)(DAT_007a08e8 + 0x4c) + 0x40);
          iVar6 = *(int *)((int)this + 0x10);
          pcVar8 = *(char **)(*piVar1 + 0x358 + (piVar1[0x970] * 0x43 + iVar6) * 4);
          iVar7 = -2;
        }
        else {
          pcVar8 = (char *)0x0;
          iVar6 = *(int *)((int)this + 0x10);
        }
        FUN_004796ca(*(void **)(*(int *)((int)this + 0xc) + 0x214),iVar6,iVar7,pcVar8);
        FUN_004ed763(*(int *)((int)this + 0xc));
        (**(code **)(*piVar2 + 0x28))
                  (*(int *)(*(int *)((int)this + 0xc) + 0x214) + 0x18,DAT_007a08e8 + 4,1);
LAB_004ef863:
        FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"mod_visual_main");
        FUN_005520a0(0,0);
        FUN_004cedfb();
      }
    }
    fVar5 = *(float *)((int)this + 0x7c) - *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24);
    *(float *)((int)this + 0x7c) = fVar5;
    if (fVar5 < 0.0) {
      iVar7 = FUN_00555d30();
      FUN_004ef53b((int)this);
      *(uint *)(iVar3 + 0x154) = *(uint *)(iVar3 + 0x154) & 0xfffffbff;
      if (iVar7 != 0) {
        iVar3 = (int)*(float *)(iVar7 + 0x10c);
        if ((*(int *)((int)this + 0x80) != iVar3) &&
           ((*(int *)((int)this + 0x80) != -1 || (*(float *)(iVar7 + 0x10c) != 0.0)))) {
          *(int *)((int)this + 0x80) = iVar3;
          FUN_004eefcf((int)this);
        }
      }
    }
  }
  this_00 = *(void **)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x66c);
  *(float *)((int)this_00 + 0x498) = -0.0 - *(float *)(*(int *)(param_1 + 0xcc) + 0x194);
  *(float *)((int)this_00 + 0x48c) = -0.0 - *(float *)(*(int *)(param_1 + 0xcc) + 400);
  FUN_0041293c(this_00,*(float *)(*(int *)(param_1 + 0xcc) + 0x19c));
  FUN_004129be(*(void **)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x66c),
               *(float *)(*(int *)(param_1 + 0xcc) + 0x198));
  if (DAT_007a08ec != 0) {
    if ((iVar4 == 1) && (DAT_0076b3e4 = DAT_0076b3e4 + -1, DAT_0076b3e4 < 0)) {
      DAT_0076b3e4 = 0;
    }
    else if (iVar4 == 2) {
      iVar4 = DAT_0076b3e4 + 1;
      DAT_0076b3e4 = 5;
      if (iVar4 < 6) {
        DAT_0076b3e4 = iVar4;
      }
    }
  }
LAB_004ef9f6:
  if (piVar2 != (int *)0x0) {
    FUN_0056f0d0();
  }
  return 1;
}

