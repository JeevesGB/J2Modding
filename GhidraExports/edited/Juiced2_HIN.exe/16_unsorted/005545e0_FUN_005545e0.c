// FUN_005545e0 at 005545e0

float FUN_005545e0(int param_1,uint *param_2,undefined4 param_3,char *param_4,int param_5)

{
  uint *puVar1;
  int iVar2;
  int in_EAX;
  int *piVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  float fVar7;
  float fVar8;
  float local_1c;
  float local_18;
  void *local_14;
  float local_10;
  undefined4 uStack_c;
  
  piVar3 = FUN_00571db0();
  iVar4 = FUN_0056e300(0x15c,0x10,0,0,piVar3);
  if (iVar4 == 0) {
    local_1c = 0.0;
  }
  else {
    local_1c = (float)FUN_00542d90(-(uint)((param_2[1] - *param_2 & 0xfffffffe) != 0) & *param_2,
                                   param_3,param_4);
  }
  if (in_EAX != 0) {
    FUN_00554c50();
  }
  FUN_00694c90((int *)&local_18);
  fVar8 = local_18;
  if ((local_18 == 0.0) ||
     (iVar4 = FUN_0056f040(*(int *)(*(int *)((int)local_18 + 4) + 4) + 4 + (int)local_18),
     fVar7 = fVar8, iVar4 == 0)) {
    fVar7 = 0.0;
  }
  local_14 = (void *)(param_1 + 400);
  local_10 = fVar7;
  if (fVar7 != 0.0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)((int)fVar7 + 4) + 4) + 8 + (int)fVar7));
    piVar3 = (int *)(*(int *)(*(int *)((int)fVar7 + 4) + 4) + 4 + (int)fVar7);
    uVar5 = InterlockedDecrement(piVar3 + 1);
    fVar8 = local_18;
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar3 + 0xc))();
      }
      FUN_0056f130();
      fVar8 = local_18;
    }
  }
  if (fVar8 != 0.0) {
    FUN_0056f130();
  }
  if (param_5 == -1) {
    fVar8 = local_1c;
    if (local_1c != 0.0) {
      iVar2 = *(int *)(*(int *)((int)local_1c + 4) + 4);
      iVar4 = iVar2 + (int)local_1c;
      if ((*(uint *)(iVar2 + 8 + (int)local_1c) & 0x40000000) == 0) {
        puVar1 = (uint *)(*(int *)(*(int *)((int)local_1c + 4) + 4) + 8 + (int)local_1c);
        LOCK();
        *puVar1 = *puVar1 | 0x8000000;
        UNLOCK();
      }
      else {
        uVar5 = InterlockedDecrement((LONG *)(iVar4 + 8));
        if ((uVar5 & 0x3fff) == 0) {
          if (0x4000 < (uVar5 & 0x7ffc000)) {
            (**(code **)(*(int *)(iVar4 + 4) + 0xc))();
          }
          FUN_0056f130();
        }
        fVar8 = 0.0;
      }
    }
    uStack_c = 1;
    local_18 = fVar8;
    FUN_00626f50((int *)&local_18);
    FUN_00626f50((int *)&local_18);
    if (fVar8 != 0.0) {
      piVar3 = (int *)(*(int *)(*(int *)((int)fVar8 + 4) + 4) + 4 + (int)fVar8);
      uVar5 = InterlockedDecrement(piVar3 + 1);
      if ((uVar5 & 0x3fff) == 0) {
        if (0x4000 < (uVar5 & 0x7ffc000)) {
          (**(code **)(*piVar3 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  else {
    fVar8 = local_1c;
    if (local_1c != 0.0) {
      iVar2 = *(int *)(*(int *)((int)local_1c + 4) + 4);
      iVar4 = iVar2 + (int)local_1c;
      if ((*(uint *)(iVar2 + 8 + (int)local_1c) & 0x40000000) == 0) {
        puVar1 = (uint *)(*(int *)(*(int *)((int)local_1c + 4) + 4) + 8 + (int)local_1c);
        LOCK();
        *puVar1 = *puVar1 | 0x8000000;
        UNLOCK();
      }
      else {
        uVar5 = InterlockedDecrement((LONG *)(iVar4 + 8));
        if ((uVar5 & 0x3fff) == 0) {
          if (0x4000 < (uVar5 & 0x7ffc000)) {
            (**(code **)(*(int *)(iVar4 + 4) + 0xc))();
          }
          FUN_0056f130();
        }
        fVar8 = 0.0;
      }
    }
    uStack_c = 1;
    local_18 = fVar8;
    FUN_0056c580(local_14,(int *)&local_18);
    if (fVar8 != 0.0) {
      piVar3 = (int *)(*(int *)(*(int *)((int)fVar8 + 4) + 4) + 4 + (int)fVar8);
      uVar5 = InterlockedDecrement(piVar3 + 1);
      if ((uVar5 & 0x3fff) == 0) {
        if (0x4000 < (uVar5 & 0x7ffc000)) {
          (**(code **)(*piVar3 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  piVar3 = *(int **)(param_1 + 0x160);
  if ((((piVar3 != (int *)0x0) || (piVar3 = *(int **)(param_1 + 0x15c), piVar3 != (int *)0x0)) &&
      (piVar3 != (int *)0x0)) && (((param_2[1] - *param_2 & 0xfffffffe) != 0 && (*param_2 != 0)))) {
    if (*(int *)((uint)(*(uint *)((int)local_1c + 0x30) < *(uint *)((int)local_1c + 0x34)) * 0x10 +
                 0x10 + (int)local_1c) == 0) {
      uVar6 = 0;
    }
    else {
      uVar6 = *(undefined4 *)
               ((uint)(*(uint *)((int)local_1c + 0x30) < *(uint *)((int)local_1c + 0x34)) * 0x10 +
                0x10 + (int)local_1c);
    }
    iVar4 = (**(code **)(*piVar3 + 0x18))(uVar6);
    local_18 = (float)iVar4;
    if (iVar4 < 0) {
      local_18 = local_18 + 4.2949673e+09;
    }
    local_18 = local_18 + 20.0;
    if (*(float *)(param_1 + 0x1f8) < local_18) {
      *(float *)(param_1 + 0x1f8) = local_18;
    }
  }
  FUN_005554d0();
  FUN_0056c700((int)&local_14);
  return local_1c;
}

