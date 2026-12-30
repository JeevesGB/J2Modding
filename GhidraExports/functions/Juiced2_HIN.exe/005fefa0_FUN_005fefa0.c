// FUN_005fefa0 at 005fefa0

undefined4 FUN_005fefa0(void)

{
  int in_EAX;
  DWORD DVar1;
  
  DVar1 = GetCurrentThreadId();
  if (DVar1 != *(DWORD *)(in_EAX + 0x458)) {
    return 0;
  }
  return 1;
}

