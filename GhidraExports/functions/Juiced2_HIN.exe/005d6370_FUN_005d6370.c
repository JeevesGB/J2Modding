// FUN_005d6370 at 005d6370

undefined4 __thiscall FUN_005d6370(void *this,int *param_1)

{
  int *piVar1;
  int iVar2;
  bool bVar3;
  int aiStack_18 [3];
  uint local_c;
  
  bVar3 = DAT_007a0b9c != 0;
  if (bVar3) {
    EnterCriticalSection(*(LPCRITICAL_SECTION *)((int)this + 8));
  }
  local_c = (uint)bVar3;
  if ((int *)*param_1 == (int *)0x0) {
    if (*(int *)((int)this + 0x38) == 0) {
      if (bVar3) {
        LeaveCriticalSection(*(LPCRITICAL_SECTION *)((int)this + 8));
        return 0;
      }
    }
    else {
      iVar2 = *(int *)(*(int *)(*(int *)((int)this + 0x34) + 8) + 0x14);
      *param_1 = iVar2;
      if (iVar2 != 0) {
        InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 8 + iVar2));
        if (bVar3) {
          LeaveCriticalSection(*(LPCRITICAL_SECTION *)((int)this + 8));
        }
        return 1;
      }
      if (bVar3) {
        LeaveCriticalSection(*(LPCRITICAL_SECTION *)((int)this + 8));
        return 0;
      }
    }
  }
  else {
    aiStack_18[0] = (**(code **)(*(int *)*param_1 + 0x50))();
    piVar1 = (int *)((int)this + 0x34);
    aiStack_18[0] = FUN_0059cea0(piVar1,aiStack_18);
    if (aiStack_18[0] == *piVar1) {
      FUN_0056f0d0();
      *param_1 = 0;
      if (local_c != 0) {
        LeaveCriticalSection(*(LPCRITICAL_SECTION *)((int)this + 8));
        return 0;
      }
    }
    else {
      FUN_00645c10();
      FUN_0056f0d0();
      if (aiStack_18[0] == *piVar1) {
        *param_1 = 0;
        if (local_c != 0) {
          LeaveCriticalSection(*(LPCRITICAL_SECTION *)((int)this + 8));
          return 0;
        }
      }
      else {
        iVar2 = *(int *)(aiStack_18[0] + 0x14);
        if (((*(uint *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 8 + iVar2) & 0x3fff) != 0) &&
           (*(int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 8 + iVar2) != -0x2f2f2f30)) {
          *param_1 = iVar2;
          InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 8 + iVar2));
          if (local_c != 0) {
            LeaveCriticalSection(*(LPCRITICAL_SECTION *)((int)this + 8));
          }
          return 1;
        }
        *param_1 = 0;
        if (local_c != 0) {
          LeaveCriticalSection(*(LPCRITICAL_SECTION *)((int)this + 8));
        }
      }
    }
  }
  return 0;
}

