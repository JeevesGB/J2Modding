// FUN_009758cc at 009758cc

void __fastcall FUN_009758cc(int param_1)

{
  if (*(int *)(param_1 + 0x308) != 0) {
    FUN_005431b5(*(int *)(param_1 + 0x308));
  }
  if (*(int *)(param_1 + 0x318) != 0) {
    FreeLibrary(*(HMODULE *)(param_1 + 0x310));
  }
  if (*(HANDLE *)(param_1 + 0x314) != (HANDLE)0x0) {
    CloseHandle(*(HANDLE *)(param_1 + 0x314));
  }
  return;
}

