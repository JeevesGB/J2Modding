// FUN_005952a0 at 005952a0

undefined4 __thiscall FUN_005952a0(void *this,undefined4 param_1)

{
  uint uVar1;
  bool bVar2;
  
  bVar2 = DAT_007a0b9c != 0;
  if (bVar2) {
    EnterCriticalSection(*(LPCRITICAL_SECTION *)((int)this + 0x30));
  }
  if (*(int *)((int)this + 0x34) != 0) {
    uVar1 = 0;
    if (*(int *)((int)this + 0x14) - *(int *)((int)this + 0x10) >> 2 != 0) {
      do {
        FUN_00594d30();
        uVar1 = uVar1 + 1;
      } while (uVar1 < (uint)(*(int *)((int)this + 0x14) - *(int *)((int)this + 0x10) >> 2));
    }
    uVar1 = 0;
    if (*(int *)((int)this + 0x24) - *(int *)((int)this + 0x20) >> 2 != 0) {
      do {
        FUN_00594e20(param_1);
        uVar1 = uVar1 + 1;
      } while (uVar1 < (uint)(*(int *)((int)this + 0x24) - *(int *)((int)this + 0x20) >> 2));
    }
    if (bVar2) {
      LeaveCriticalSection(*(LPCRITICAL_SECTION *)((int)this + 0x30));
    }
    return 1;
  }
  if (bVar2) {
    LeaveCriticalSection(*(LPCRITICAL_SECTION *)((int)this + 0x30));
  }
  return 0;
}

