// FUN_00678b30 at 00678b30

int * FUN_00678b30(int *param_1,int *param_2,char *param_3)

{
  uint *lpAddend;
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint uVar4;
  bool bVar5;
  
  uVar4 = 0;
  if (param_1[1] - *param_1 >> 2 != 0) {
    do {
      iVar1 = FUN_005702b0(param_3);
      if (iVar1 == 0) {
        iVar1 = *(int *)(*param_1 + uVar4 * 4);
        *param_2 = iVar1;
        if (iVar1 != 0) {
          InterlockedIncrement((LONG *)(iVar1 + 4));
        }
        return param_2;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)(param_1[1] - *param_1 >> 2));
  }
  bVar5 = DAT_007a0b9c != 0;
  if (bVar5) {
    EnterCriticalSection(DAT_007abfa0);
  }
  puVar2 = FUN_0057c460();
  if (bVar5) {
    LeaveCriticalSection(DAT_007abfa0);
  }
  iVar1 = FUN_0056e300(0xd8,0x10,0,0,puVar2);
  if (iVar1 != 0) {
    piVar3 = (int *)FUN_00679260(&DAT_007c8c4c);
    if (piVar3 == (int *)0x0) goto LAB_00678c3e;
    lpAddend = (uint *)(piVar3 + 1);
    if ((piVar3[1] & 0x40000000U) == 0) {
      LOCK();
      *lpAddend = *lpAddend | 0x8000000;
      UNLOCK();
      goto LAB_00678c3e;
    }
    uVar4 = InterlockedDecrement((LONG *)lpAddend);
    if ((uVar4 & 0x3fff) == 0) {
      if (0x4000 < (uVar4 & 0x7ffc000)) {
        (**(code **)(*piVar3 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  piVar3 = (int *)0x0;
LAB_00678c3e:
  iVar1 = param_1[2];
  if (param_1[1] == *param_1 + iVar1 * 4) {
    uVar4 = ((uint)(iVar1 * 3) >> 1) + 1;
    if (iVar1 == 0) {
      uVar4 = 1;
    }
    FUN_00692ca0(uVar4);
  }
  puVar2 = (undefined4 *)param_1[1];
  param_1[1] = (int)(puVar2 + 1);
  if ((puVar2 != (undefined4 *)0x0) && (*puVar2 = piVar3, piVar3 != (int *)0x0)) {
    InterlockedIncrement(piVar3 + 1);
  }
  *param_2 = (int)piVar3;
  if (piVar3 != (int *)0x0) {
    InterlockedIncrement(piVar3 + 1);
    uVar4 = InterlockedDecrement(piVar3 + 1);
    if ((uVar4 & 0x3fff) == 0) {
      if (0x4000 < (uVar4 & 0x7ffc000)) {
        (**(code **)(*piVar3 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return param_2;
}

