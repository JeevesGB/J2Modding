// FUN_00953e12 at 00953e12

bool __fastcall FUN_00953e12(int param_1)

{
  if (*(int *)(param_1 + 0x28) == 0) {
    return false;
  }
  return (*(byte *)(*(int *)(param_1 + 0x28) + 0xf0) & 0x10) == 0x10;
}

