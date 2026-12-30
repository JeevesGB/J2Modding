// FUN_0050819b at 0050819b

undefined4 __fastcall FUN_0050819b(int param_1)

{
  DWORD DVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  
  if (1 < *(uint *)(param_1 + 0x134)) {
    DVar1 = GetTickCount();
    if (*(uint *)(param_1 + 0x134) <= DVar1 - *(int *)(param_1 + 0x130)) {
      EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x164));
      *(undefined4 *)(param_1 + 0x134) = 1;
      LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x164));
    }
  }
  if (*(int *)(param_1 + 0x13c) != 0) {
    DVar1 = GetTickCount();
    if (*(uint *)(param_1 + 0x13c) <= DVar1 - *(int *)(param_1 + 0x138)) {
      EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x17c));
      *(undefined4 *)(param_1 + 0x13c) = 0;
      LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x17c));
      FUN_00507f0e();
    }
  }
  if ((*(int *)(param_1 + 0x144) == 0) && (*(uint *)(param_1 + 0x134) < 2)) {
    if ((*(int *)(param_1 + 0xac) == 0) && (*(int *)(param_1 + 0x118) == 0)) {
      EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x164));
      if (*(int *)(param_1 + 0x134) == 1) {
        *(undefined4 *)(param_1 + 0x134) = 0;
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x164));
    }
    else {
      iVar2 = FUN_0050789d();
      if (iVar2 == 0) {
        iVar2 = FUN_0050789d();
        *(undefined4 *)(param_1 + 0x194) = 0;
      }
      else {
        *(undefined4 *)(param_1 + 0x194) = 1;
      }
      if (iVar2 != 0) {
        iVar3 = FUN_00506c22(iVar2);
        if (iVar3 != 0) {
          *(undefined4 *)(param_1 + 0x48) = 0;
          iVar2 = FUN_00507941(iVar2);
          if (-1 < iVar2) {
            *(undefined4 *)(param_1 + 0x144) = 1;
          }
        }
        FUN_00506a7d(1);
      }
    }
  }
  if (*(int *)(param_1 + 0x128) != 0) {
    uVar5 = FUN_00506b93();
    if ((int)uVar5 != 0) {
      FUN_00501383((int)((ulonglong)uVar5 >> 0x20),*(undefined4 *)(param_1 + 0x148),
                   *(undefined4 *)(param_1 + 0x14c),*(undefined4 *)(param_1 + 0x150),
                   *(undefined4 *)(param_1 + 0x154));
    }
  }
  uVar4 = 0;
  if (((*(int *)(param_1 + 0x144) != 0) || (*(int *)(param_1 + 0x134) != 0)) ||
     (*(int *)(param_1 + 0x13c) != 0)) {
    uVar4 = 1;
  }
  return uVar4;
}

