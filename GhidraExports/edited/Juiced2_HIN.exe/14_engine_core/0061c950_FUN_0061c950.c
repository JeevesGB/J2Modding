// FUN_0061c950 at 0061c950

int * FUN_0061c950(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  bool bVar4;
  int *in_EAX;
  undefined3 extraout_var;
  uint uVar5;
  bool bVar6;
  
  uVar5 = 0;
  bVar6 = DAT_007a0b9c != 0;
  if (bVar6) {
    EnterCriticalSection(DAT_007b3728);
  }
  FUN_0061c6d0();
  iVar1 = *in_EAX;
  if (in_EAX[1] - iVar1 >> 2 != 0) {
    do {
      bVar4 = FUN_0061c4d0((int)param_2);
      if (CONCAT31(extraout_var,bVar4) != 0) {
        iVar1 = *(int *)(iVar1 + uVar5 * 4);
        *param_1 = iVar1;
        if (iVar1 != 0) {
          InterlockedIncrement((LONG *)(iVar1 + 4));
        }
        if ((param_2 != (int *)0x0) &&
           (uVar5 = InterlockedDecrement(param_2 + 1), (uVar5 & 0x3fff) == 0)) {
          if (0x4000 < (uVar5 & 0x7ffc000)) {
            (**(code **)(*param_2 + 0xc))();
          }
          FUN_0056f130();
        }
        if (bVar6) {
          LeaveCriticalSection(DAT_007b3728);
        }
        return param_1;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < (uint)(in_EAX[1] - iVar1 >> 2));
  }
  iVar2 = in_EAX[2];
  if (in_EAX[1] == iVar1 + iVar2 * 4) {
    uVar5 = ((uint)(iVar2 * 3) >> 1) + 1;
    if (iVar2 == 0) {
      uVar5 = 1;
    }
    FUN_00692ca0(uVar5);
  }
  puVar3 = (undefined4 *)in_EAX[1];
  in_EAX[1] = (int)(puVar3 + 1);
  if ((puVar3 != (undefined4 *)0x0) && (*puVar3 = param_2, param_2 != (int *)0x0)) {
    InterlockedIncrement(param_2 + 1);
  }
  *param_1 = (int)param_2;
  if (param_2 != (int *)0x0) {
    InterlockedIncrement(param_2 + 1);
    uVar5 = InterlockedDecrement(param_2 + 1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*param_2 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if (bVar6) {
    LeaveCriticalSection(DAT_007b3728);
  }
  return param_1;
}

