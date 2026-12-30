// FUN_00554950 at 00554950

int FUN_00554950(int param_1,char *param_2,undefined4 param_3,undefined4 param_4,char *param_5,
                int param_6)

{
  uint *puVar1;
  char *in_EAX;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  
  piVar2 = FUN_00571db0();
  iVar3 = FUN_0056e300(0x15c,0x10,0,0,piVar2);
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_00542d90(param_3,param_4,param_5);
  }
  if ((in_EAX != (char *)0x0) && (*in_EAX != '\0')) {
    FUN_004ffdec(iVar3,in_EAX);
  }
  if ((param_2 != (char *)0x0) && (*param_2 != '\0')) {
    FUN_004334eb(iVar3,param_2);
  }
  if (param_6 != 0) {
    FUN_00554c50();
  }
  iVar6 = iVar3;
  if (iVar3 != 0) {
    iVar4 = *(int *)(*(int *)(iVar3 + 4) + 4) + iVar3;
    if ((*(uint *)(iVar4 + 8) & 0x40000000) == 0) {
      puVar1 = (uint *)(*(int *)(*(int *)(iVar3 + 4) + 4) + 8 + iVar3);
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
      iVar6 = 0;
    }
  }
  if (iVar6 != *(int *)(param_1 + 0x1c0)) {
    if (iVar6 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar6 + 4) + 4) + 8 + iVar6));
    }
    iVar4 = *(int *)(param_1 + 0x1c0);
    *(int *)(param_1 + 0x1c0) = iVar6;
    if (iVar4 != 0) {
      piVar2 = (int *)(*(int *)(*(int *)(iVar4 + 4) + 4) + 4 + iVar4);
      uVar5 = InterlockedDecrement(piVar2 + 1);
      if ((uVar5 & 0x3fff) == 0) {
        if (0x4000 < (uVar5 & 0x7ffc000)) {
          (**(code **)(*piVar2 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  if (iVar6 != 0) {
    piVar2 = (int *)(*(int *)(*(int *)(iVar6 + 4) + 4) + 4 + iVar6);
    uVar5 = InterlockedDecrement(piVar2 + 1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar2 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return iVar3;
}

