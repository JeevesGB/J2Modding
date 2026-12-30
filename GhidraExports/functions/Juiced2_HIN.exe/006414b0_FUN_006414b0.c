// FUN_006414b0 at 006414b0

void FUN_006414b0(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int in_EAX;
  bool bVar2;
  
  bVar2 = DAT_007a0b9c != 0;
  if (bVar2) {
    EnterCriticalSection(*(LPCRITICAL_SECTION *)(in_EAX + 0x2084));
  }
  FUN_006412c0(0x20);
  puVar1 = (undefined4 *)(in_EAX + 0x70 + *(int *)(in_EAX + 0x2070));
  if (puVar1 != (undefined4 *)0x0) {
    FUN_00640600();
    *puVar1 = AsyncIO_ReadFile::vftable;
    puVar1[3] = in_EAX + 0x30 + param_1 * 8;
    puVar1[4] = param_2;
    puVar1[5] = param_3;
  }
  *(int *)(in_EAX + 0x2070) = *(int *)(in_EAX + 0x2070) + 0x20;
  SetEvent(*(HANDLE *)(*(int *)(in_EAX + 0x208c) + 4));
  **(undefined4 **)(in_EAX + 0x208c) = 1;
  *(int *)(in_EAX + 0x2078) = *(int *)(in_EAX + 0x2078) + 1;
  if (bVar2) {
    LeaveCriticalSection(*(LPCRITICAL_SECTION *)(in_EAX + 0x2084));
  }
  return;
}

