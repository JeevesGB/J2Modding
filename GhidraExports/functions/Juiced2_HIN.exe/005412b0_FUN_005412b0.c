// FUN_005412b0 at 005412b0

undefined4 __fastcall FUN_005412b0(int param_1)

{
  if (*(int *)(param_1 + 0x110) != 0) {
    UnmapViewOfFile(*(LPCVOID *)(param_1 + 0x130));
    *(undefined4 *)(param_1 + 0x110) = 0;
  }
  return 0;
}

