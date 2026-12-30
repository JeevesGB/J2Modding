// FUN_009ad6e3 at 009ad6e3

void __fastcall FUN_009ad6e3(int param_1)

{
  if ((*(uint *)(param_1 + 0x34) & 8) != 0) {
    if ((*(uint *)(param_1 + 0x34) & 1) == 0) {
      FUN_009ad4db(param_1,*(HANDLE *)(param_1 + 0x1c));
    }
    else {
      CancelIo(*(HANDLE *)(param_1 + 0x1c));
    }
  }
  return;
}

