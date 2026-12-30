// FUN_008ff105 at 008ff105

void FUN_008ff105(int param_1)

{
  if (*(HANDLE *)(param_1 + 0x18) != (HANDLE)0x0) {
    SetEvent(*(HANDLE *)(param_1 + 0x18));
  }
  return;
}

