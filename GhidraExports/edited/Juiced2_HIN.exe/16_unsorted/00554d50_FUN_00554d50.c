// FUN_00554d50 at 00554d50

float FUN_00554d50(int param_1,char *param_2,char *param_3,int param_4,undefined4 param_5,
                  char *param_6,int param_7,int param_8)

{
  char cVar1;
  int iVar2;
  float fVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  float *this;
  float fVar8;
  float local_5c;
  float fStack_58;
  float *pfStack_54;
  float fStack_50;
  undefined4 uStack_4c;
  float *pfStack_48;
  char *pcStack_44;
  undefined4 uStack_40;
  char acStack_3c [56];
  
  fVar8 = 0.0;
  local_5c = 0.0;
  piVar4 = FUN_00571db0();
  iVar5 = FUN_0056e300(0x15c,0x10,0,0,piVar4);
  if ((iVar5 != 0) && (fVar8 = (float)FUN_00542d90(param_4,param_5,param_6), fVar8 != 0.0)) {
    iVar5 = *(int *)(*(int *)((int)fVar8 + 4) + 4) + (int)fVar8;
    if ((*(uint *)(iVar5 + 8) & 0x40000000) == 0) {
      LOCK();
      *(uint *)(iVar5 + 8) = *(uint *)(iVar5 + 8) | 0x8000000;
      UNLOCK();
    }
    else {
      uVar6 = InterlockedDecrement((LONG *)(iVar5 + 8));
      if ((uVar6 & 0x3fff) == 0) {
        if (0x4000 < (uVar6 & 0x7ffc000)) {
          (**(code **)(*(int *)(iVar5 + 4) + 0xc))();
        }
        FUN_0056f130();
      }
      fVar8 = 0.0;
    }
  }
  fVar3 = local_5c;
  if (fVar8 != local_5c) {
    if (fVar8 != 0.0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)((int)fVar8 + 4) + 4) + 8 + (int)fVar8));
    }
    fVar3 = fVar8;
    if (local_5c != 0.0) {
      piVar4 = (int *)(*(int *)(*(int *)((int)local_5c + 4) + 4) + 4 + (int)local_5c);
      local_5c = fVar8;
      uVar6 = InterlockedDecrement(piVar4 + 1);
      fVar3 = local_5c;
      if ((uVar6 & 0x3fff) == 0) {
        if (0x4000 < (uVar6 & 0x7ffc000)) {
          (**(code **)(*piVar4 + 0xc))();
        }
        FUN_0056f130();
        fVar3 = local_5c;
      }
    }
  }
  local_5c = fVar3;
  if (fVar8 != 0.0) {
    piVar4 = (int *)(*(int *)(*(int *)((int)fVar8 + 4) + 4) + 4 + (int)fVar8);
    uVar6 = InterlockedDecrement(piVar4 + 1);
    if ((uVar6 & 0x3fff) == 0) {
      if (0x4000 < (uVar6 & 0x7ffc000)) {
        (**(code **)(*piVar4 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if ((param_2 != (char *)0x0) && (*param_2 != '\0')) {
    iVar5 = -(int)param_2;
    do {
      cVar1 = *param_2;
      param_2[(int)(acStack_3c + iVar5)] = cVar1;
      param_2 = param_2 + 1;
    } while (cVar1 != '\0');
    fVar8 = *(float *)(*(int *)(param_1 + 0x3c) + 0xcc);
    fStack_58 = fVar8;
    if (fVar8 != 0.0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)((int)fVar8 + 4) + 4) + 8 + (int)fVar8));
      iVar2 = *(int *)(*(int *)((int)fVar8 + 4) + 4);
      iVar5 = iVar2 + (int)fVar8;
      if ((*(uint *)(iVar2 + 8 + (int)fVar8) & 0x40000000) != 0) {
        uVar6 = InterlockedDecrement((LONG *)(iVar5 + 8));
        if ((uVar6 & 0x3fff) == 0) {
          if (0x4000 < (uVar6 & 0x7ffc000)) {
            (**(code **)(*(int *)(iVar5 + 4) + 0xc))();
          }
          FUN_0056f130();
        }
        fStack_58 = 0.0;
      }
    }
    pfStack_48 = &fStack_58;
    pcStack_44 = acStack_3c;
    pfStack_54 = &local_5c;
    uStack_40 = 1;
    fStack_50 = 0.0;
    FUN_0056d680((int *)&pfStack_54);
    if (fStack_58 != 0.0) {
      piVar4 = (int *)(*(int *)(*(int *)((int)fStack_58 + 4) + 4) + 4 + (int)fStack_58);
      uVar6 = InterlockedDecrement(piVar4 + 1);
      if ((uVar6 & 0x3fff) == 0) {
        if (0x4000 < (uVar6 & 0x7ffc000)) {
          (**(code **)(*piVar4 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  if ((param_3 != (char *)0x0) && (*param_3 != '\0')) {
    iVar5 = -(int)param_3;
    do {
      cVar1 = *param_3;
      param_3[(int)(acStack_3c + iVar5)] = cVar1;
      param_3 = param_3 + 1;
    } while (cVar1 != '\0');
    fVar8 = *(float *)(*(int *)(param_1 + 0x3c) + 0xcc);
    if (fVar8 != 0.0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)((int)fVar8 + 4) + 4) + 8 + (int)fVar8));
      iVar2 = *(int *)(*(int *)((int)fVar8 + 4) + 4);
      iVar5 = iVar2 + (int)fVar8;
      if ((*(uint *)(iVar2 + 8 + (int)fVar8) & 0x40000000) != 0) {
        uVar6 = InterlockedDecrement((LONG *)(iVar5 + 8));
        if ((uVar6 & 0x3fff) == 0) {
          if (0x4000 < (uVar6 & 0x7ffc000)) {
            (**(code **)(*(int *)(iVar5 + 4) + 0xc))();
          }
          FUN_0056f130();
        }
        fVar8 = 0.0;
      }
    }
    fStack_58 = fVar8;
    pfStack_48 = &fStack_58;
    pcStack_44 = acStack_3c;
    uStack_40 = 1;
    pfStack_54 = &local_5c;
    fStack_50 = 1.4013e-45;
    FUN_0056d680((int *)&pfStack_54);
    if (fStack_58 != 0.0) {
      piVar4 = (int *)(*(int *)(*(int *)((int)fStack_58 + 4) + 4) + 4 + (int)fStack_58);
      uVar6 = InterlockedDecrement(piVar4 + 1);
      if ((uVar6 & 0x3fff) == 0) {
        if (0x4000 < (uVar6 & 0x7ffc000)) {
          (**(code **)(*piVar4 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  if (param_7 != 0) {
    FUN_00554c50();
  }
  FUN_00694c90((int *)&fStack_58);
  fVar8 = fStack_58;
  if ((fStack_58 == 0.0) ||
     (iVar5 = FUN_0056f040(*(int *)(*(int *)((int)fStack_58 + 4) + 4) + 4 + (int)fStack_58),
     iVar5 == 0)) {
    fVar8 = 0.0;
  }
  this = (float *)(param_1 + 400);
  pfStack_54 = this;
  fStack_50 = fVar8;
  if (fVar8 != 0.0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)((int)fVar8 + 4) + 4) + 8 + (int)fVar8));
    piVar4 = (int *)(*(int *)(*(int *)((int)fVar8 + 4) + 4) + 4 + (int)fVar8);
    uVar6 = InterlockedDecrement(piVar4 + 1);
    if ((uVar6 & 0x3fff) == 0) {
      if (0x4000 < (uVar6 & 0x7ffc000)) {
        (**(code **)(*piVar4 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if (fStack_58 != 0.0) {
    FUN_0056f130();
  }
  fVar8 = local_5c;
  if (param_8 == -1) {
    fStack_58 = local_5c;
    if (local_5c != 0.0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)((int)local_5c + 4) + 4) + 8 + (int)local_5c));
    }
    uStack_4c = 1;
    FUN_00626f50((int *)&fStack_58);
    FUN_00626f50((int *)&fStack_58);
    if (fVar8 != 0.0) {
      piVar4 = (int *)(*(int *)(*(int *)((int)fVar8 + 4) + 4) + 4 + (int)fVar8);
      uVar6 = InterlockedDecrement(piVar4 + 1);
      if ((uVar6 & 0x3fff) == 0) {
        if (0x4000 < (uVar6 & 0x7ffc000)) {
          (**(code **)(*piVar4 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  else {
    uStack_4c = 1;
    FUN_0056c580(this,(int *)&local_5c);
  }
  piVar4 = *(int **)(param_1 + 0x160);
  if (((piVar4 == (int *)0x0) && (piVar4 = *(int **)(param_1 + 0x15c), piVar4 == (int *)0x0)) ||
     (param_4 == 0)) {
    fVar8 = *(float *)(*(int *)(param_1 + 0x3c) + 0xe8) *
            *(float *)(*(int *)(param_1 + 0x3c) + 0xdc) * *(float *)(param_1 + 0x1cc);
  }
  else {
    if (*(int *)((uint)(*(uint *)((int)local_5c + 0x30) < *(uint *)((int)local_5c + 0x34)) * 0x10 +
                 0x10 + (int)local_5c) == 0) {
      uVar7 = 0;
    }
    else {
      uVar7 = *(undefined4 *)
               ((uint)(*(uint *)((int)local_5c + 0x30) < *(uint *)((int)local_5c + 0x34)) * 0x10 +
                0x10 + (int)local_5c);
    }
    iVar5 = (**(code **)(*piVar4 + 0x18))(uVar7);
    fVar8 = (float)iVar5;
    if (iVar5 < 0) {
      fVar8 = fVar8 + 4.2949673e+09;
    }
    fStack_58 = fVar8;
    if (fVar8 <= *(float *)(param_1 + 0x1f8)) goto LAB_00555281;
  }
  *(float *)(param_1 + 0x1f8) = fVar8;
LAB_00555281:
  FUN_005554d0();
  fVar8 = local_5c;
  FUN_0056c700((int)&pfStack_54);
  if (local_5c != 0.0) {
    piVar4 = (int *)(*(int *)(*(int *)((int)local_5c + 4) + 4) + 4 + (int)local_5c);
    uVar6 = InterlockedDecrement(piVar4 + 1);
    if ((uVar6 & 0x3fff) == 0) {
      if (0x4000 < (uVar6 & 0x7ffc000)) {
        (**(code **)(*piVar4 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return fVar8;
}

