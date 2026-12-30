// FUN_0059c4b0 at 0059c4b0

int FUN_0059c4b0(int *param_1,int param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  char *in_EAX;
  int iVar4;
  uint uVar5;
  int iVar6;
  bool bVar7;
  undefined1 local_8 [4];
  int local_4;
  
  piVar2 = param_1;
  bVar7 = DAT_007a0b9c != 0;
  if (bVar7) {
    EnterCriticalSection(DAT_007adc9c);
  }
  if (piVar2[9] != 0) {
    iVar4 = FUN_0059c890((int)piVar2,(int)local_8);
    iVar4 = *(int *)(iVar4 + 4);
    if (iVar4 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar4 + 8) + 4) + 0xc + iVar4));
    }
    FUN_0059ca40();
    if (iVar4 != 0) {
      piVar1 = (int *)(iVar4 + 8);
      if (7999 < (*(uint *)(*(int *)(*(int *)(iVar4 + 8) + 4) + 0xc + iVar4) & 0x1fff)) {
        if (piVar1 != (int *)0x0) {
          InterlockedExchangeAdd
                    ((LONG *)(*(int *)(*(int *)(iVar4 + 8) + 4) + 4 + (int)piVar1),0x4000);
        }
        param_1 = piVar1;
        FUN_0059c920((int)piVar2,(int *)&param_1);
        if (piVar1 != (int *)0x0) {
          FUN_0056f130();
        }
      }
      iVar3 = param_2;
      iVar6 = *(int *)(*piVar1 + 4);
      *(int *)(param_2 + 4) = iVar4;
      InterlockedIncrement((LONG *)(iVar6 + 0xc + iVar4));
      piVar2 = (int *)(*(int *)(*piVar1 + 4) + 8 + iVar4);
      uVar5 = InterlockedDecrement(piVar2 + 1);
      if ((uVar5 & 0x3fff) == 0) {
        if (0x4000 < (uVar5 & 0x7ffc000)) {
          (**(code **)(*piVar2 + 0xc))();
        }
        FUN_0056f130();
      }
      if (bVar7) {
        LeaveCriticalSection(DAT_007adc9c);
      }
      return iVar3;
    }
  }
  iVar4 = param_2;
  if (piVar2[param_3 + 5] == 0) {
    *(undefined4 *)(param_2 + 4) = 0;
    if (!bVar7) {
      return param_2;
    }
    LeaveCriticalSection(DAT_007adc9c);
    return iVar4;
  }
  iVar4 = 0;
  local_4 = 0;
  if (param_3 == 0) {
    param_1 = (int *)0x0;
    FUN_005a6580(&param_1,piVar2 + 8,piVar2 + 5,in_EAX);
    FUN_0059d110((int)local_8);
    FUN_00692090();
  }
  else {
    if (param_3 != 1) goto LAB_0059c6e7;
    param_1 = (int *)0x0;
    FUN_005a2a10(&param_3,&param_1);
    FUN_0059d110((int)local_8);
    FUN_00692090();
  }
  iVar4 = local_4;
  if ((local_4 != 0) && (piVar2[9] != 0)) {
    FUN_005f34c0(&param_1);
    piVar2 = param_1;
    if ((param_1 == (int *)0x0) ||
       (iVar6 = FUN_0056f040(*(int *)(*param_1 + 4) + (int)param_1), param_1 = piVar2, iVar6 == 0))
    {
      param_1 = (int *)0x0;
    }
    FUN_0059c980();
    FUN_0059c9f0();
    if (piVar2 != (int *)0x0) {
      FUN_0056f130();
    }
  }
LAB_0059c6e7:
  iVar6 = param_2;
  *(int *)(param_2 + 4) = iVar4;
  if (iVar4 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar4 + 8) + 4) + 0xc + iVar4));
    piVar2 = (int *)(*(int *)(*(int *)(iVar4 + 8) + 4) + 8 + iVar4);
    uVar5 = InterlockedDecrement(piVar2 + 1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar2 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if (bVar7) {
    LeaveCriticalSection(DAT_007adc9c);
  }
  return iVar6;
}

