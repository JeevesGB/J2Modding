// FUN_0098c7c0 at 0098c7c0

bool __fastcall FUN_0098c7c0(int param_1)

{
  DWORD DVar1;
  
  DVar1 = GetCurrentThreadId();
  return *(DWORD *)(param_1 + 0x18) == DVar1;
}

