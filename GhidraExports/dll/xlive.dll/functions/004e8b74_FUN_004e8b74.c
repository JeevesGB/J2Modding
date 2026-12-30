// FUN_004e8b74 at 004e8b74

void __fastcall FUN_004e8b74(int param_1)

{
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0;
  if (*(HANDLE *)(param_1 + 0x5c) != (HANDLE)0xffffffff) {
    FindClose(*(HANDLE *)(param_1 + 0x5c));
  }
  if (*(HANDLE *)(param_1 + 0x60) != (HANDLE)0xffffffff) {
    FindClose(*(HANDLE *)(param_1 + 0x60));
  }
  if (*(HANDLE *)(param_1 + 100) != (HANDLE)0xffffffff) {
    FindClose(*(HANDLE *)(param_1 + 100));
  }
  *(undefined2 *)(param_1 + 0x68) = 0;
  *(undefined2 *)(param_1 + 0x270) = 0;
  *(undefined2 *)(param_1 + 0x478) = 0;
  *(undefined2 *)(param_1 + 8) = 0;
  return;
}

