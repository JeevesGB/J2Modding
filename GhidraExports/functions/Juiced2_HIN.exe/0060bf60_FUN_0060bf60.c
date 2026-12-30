// FUN_0060bf60 at 0060bf60

int * FUN_0060bf60(int *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  bool bVar7;
  int local_c [2];
  uint local_4;
  
  piVar1 = param_2;
  piVar3 = param_1;
  param_2 = (int *)0x0;
  bVar7 = DAT_007a0b9c != 0;
  if (bVar7) {
    EnterCriticalSection(DAT_007b3398);
  }
  local_4 = (uint)bVar7;
  iVar2 = FUN_0060c510(param_3);
  iVar5 = piVar3[3];
  *piVar1 = 0;
  if (iVar2 == iVar5) {
    piVar3 = FUN_00571db0();
    piVar3 = (int *)FUN_00401063(0x28,0x10,0,0,piVar3);
    if (piVar3 == (int *)0x0) {
      piVar3 = (int *)0x0;
      piVar6 = param_2;
    }
    else {
      piVar4 = FUN_005723d0(local_c);
      piVar4 = (int *)*piVar4;
      if ((piVar4 == (int *)0x0) || (iVar5 = FUN_0056f040((int)piVar4), iVar5 == 0)) {
        piVar4 = (int *)0x0;
      }
      piVar6 = (int *)0x3;
      param_2 = piVar4;
      piVar3 = FUN_0060eb20((void *)*param_3,piVar3);
      if (piVar3 != (int *)0x0) {
        if ((piVar3[1] & 0x40000000U) == 0) {
          LOCK();
          piVar3[1] = piVar3[1] | 0x8000000;
          UNLOCK();
        }
        else {
          FUN_005a0220();
          piVar3 = (int *)0x0;
        }
      }
    }
    param_1 = piVar3;
    if (piVar3 != (int *)*piVar1) {
      if (piVar3 != (int *)0x0) {
        InterlockedIncrement(piVar3 + 1);
      }
      iVar5 = *piVar1;
      *piVar1 = (int)piVar3;
      if (iVar5 != 0) {
        FUN_005a0220();
      }
    }
    FUN_00572350((int *)&param_1);
    if (((uint)piVar6 & 2) != 0) {
      piVar6 = (int *)((uint)piVar6 & 0xfffffffd);
      FUN_005f8c70();
    }
    if ((((uint)piVar6 & 1) != 0) && (local_c[0] != 0)) {
      FUN_0056f130();
    }
  }
  else {
    iVar5 = *(int *)(iVar2 + 0x14);
    if (iVar5 != 0) {
      iVar2 = FUN_0056f040(iVar5);
      if (iVar2 == 0) {
        iVar5 = 0;
      }
      iVar2 = *piVar1;
      *piVar1 = iVar5;
      if (iVar2 != 0) {
        FUN_005a0220();
      }
    }
    if (7999 < (*(uint *)(*piVar1 + 4) & 0x3fff)) {
      FUN_0060c2a0(piVar3 + 3);
    }
  }
  *param_3 = (int)((int *)*param_3 + *(int *)*param_3 * 2 + 1);
  if (local_4 != 0) {
    LeaveCriticalSection(DAT_007b3398);
  }
  return piVar1;
}

