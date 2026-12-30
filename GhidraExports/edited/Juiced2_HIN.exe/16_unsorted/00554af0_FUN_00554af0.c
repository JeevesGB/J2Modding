// FUN_00554af0 at 00554af0

int FUN_00554af0(int param_1,undefined4 param_2,undefined4 param_3,char *param_4)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  int in_EAX;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  
  piVar4 = FUN_00571db0();
  iVar5 = FUN_0056e300(0x15c,0x10,0,0,piVar4);
  if (iVar5 == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = FUN_00542d90(param_2,param_3,param_4);
  }
  if (in_EAX != 0) {
    FUN_00554c50();
  }
  iVar7 = iVar5;
  if (iVar5 != 0) {
    iVar3 = *(int *)(*(int *)(iVar5 + 4) + 4);
    iVar1 = iVar3 + iVar5;
    if ((*(uint *)(iVar3 + 8 + iVar5) & 0x40000000) == 0) {
      puVar2 = (uint *)(*(int *)(*(int *)(iVar5 + 4) + 4) + 8 + iVar5);
      LOCK();
      *puVar2 = *puVar2 | 0x8000000;
      UNLOCK();
    }
    else {
      uVar6 = InterlockedDecrement((LONG *)(iVar1 + 8));
      if ((uVar6 & 0x3fff) == 0) {
        if (0x4000 < (uVar6 & 0x7ffc000)) {
          (**(code **)(*(int *)(iVar1 + 4) + 0xc))();
        }
        FUN_0056f130();
      }
      iVar7 = 0;
    }
  }
  if (iVar7 != *(int *)(param_1 + 0x1c0)) {
    if (iVar7 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar7 + 4) + 4) + 8 + iVar7));
    }
    iVar1 = *(int *)(param_1 + 0x1c0);
    *(int *)(param_1 + 0x1c0) = iVar7;
    if (iVar1 != 0) {
      piVar4 = (int *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1);
      uVar6 = InterlockedDecrement(piVar4 + 1);
      if ((uVar6 & 0x3fff) == 0) {
        if (0x4000 < (uVar6 & 0x7ffc000)) {
          (**(code **)(*piVar4 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  if (iVar7 != 0) {
    piVar4 = (int *)(*(int *)(*(int *)(iVar7 + 4) + 4) + 4 + iVar7);
    uVar6 = InterlockedDecrement(piVar4 + 1);
    if ((uVar6 & 0x3fff) == 0) {
      if (0x4000 < (uVar6 & 0x7ffc000)) {
        (**(code **)(*piVar4 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return iVar5;
}

