// FUN_005523d0 at 005523d0

void FUN_005523d0(void)

{
  int iVar1;
  int in_EAX;
  bool bVar2;
  char *local_4;
  
  bVar2 = DAT_007a0b9c != 0;
  iVar1 = *(int *)(in_EAX + 0x100);
  local_4 = "juiced2Logo";
  if (bVar2) {
    EnterCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + 0x10));
  }
  FUN_0047fc14((int *)(iVar1 + 4),&local_4);
  if (bVar2) {
    LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + 0x10));
  }
  return;
}

