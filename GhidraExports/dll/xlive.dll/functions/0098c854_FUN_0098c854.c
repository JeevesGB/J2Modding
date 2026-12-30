// FUN_0098c854 at 0098c854

void __thiscall FUN_0098c854(int param_1,char param_2)

{
  DWORD DVar1;
  
  *(char *)(param_1 + 0x15) = param_2;
  if (param_2 == '\0') {
    DVar1 = 0;
  }
  else {
    DVar1 = GetCurrentThreadId();
  }
  *(DWORD *)(param_1 + 0x18) = DVar1;
  return;
}

