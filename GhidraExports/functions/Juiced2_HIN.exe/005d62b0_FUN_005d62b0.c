// FUN_005d62b0 at 005d62b0

undefined4 __thiscall FUN_005d62b0(void *this,undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  
  if (*(int *)((int)this + 0x30) != 0) {
    bVar4 = DAT_007a0b9c != 0;
    if (bVar4) {
      EnterCriticalSection(*(LPCRITICAL_SECTION *)((int)this + 8));
    }
    iVar3 = FUN_0059cea0((int *)((int)this + 0x34),&param_1);
    if (iVar3 != *(int *)((int)this + 0x34)) {
      iVar1 = *(int *)(iVar3 + 0x14);
      iVar2 = *(int *)(iVar1 + 4);
      if (((*(uint *)(*(int *)(iVar2 + 4) + 8 + iVar1) & 0x3fff) != 0) &&
         (*(int *)(*(int *)(iVar2 + 4) + 8 + iVar1) != -0x2f2f2f30)) {
        InterlockedIncrement((LONG *)(*(int *)(iVar2 + 4) + 8 + iVar1));
        *param_2 = *(undefined4 *)(iVar3 + 0x14);
        if (bVar4) {
          LeaveCriticalSection(*(LPCRITICAL_SECTION *)((int)this + 8));
        }
        return 1;
      }
    }
    if (bVar4) {
      LeaveCriticalSection(*(LPCRITICAL_SECTION *)((int)this + 8));
    }
  }
  return 0;
}

