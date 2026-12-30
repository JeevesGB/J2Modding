// FUN_009b5a9e at 009b5a9e

undefined4 __fastcall FUN_009b5a9e(int param_1)

{
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x28));
  if ((*(int *)(param_1 + 8) != 2) && (*(int *)(param_1 + 8) != 3)) {
    *(undefined4 *)(param_1 + 8) = 2;
    *(undefined4 *)(param_1 + 0x18) = 0x807a1012;
    if (*(int *)(param_1 + 0x14) == 1) {
      FUN_009b3e48(1);
    }
    else if (*(int *)(param_1 + 0x14) == 0) {
      FUN_009b29df();
      *(undefined4 *)(param_1 + 0x14) = 3;
      *(undefined1 *)(param_1 + 0x361) = 0;
      *(undefined1 *)(param_1 + 0x360) = 0;
      if (*(int *)(param_1 + 0x158) != 0) {
        FUN_009b1596();
        *(int *)(param_1 + 0x158) = 0;
      }
      if (*(int *)(param_1 + 0x15c) != 0) {
        FUN_009b1596();
        *(int *)(param_1 + 0x15c) = 0;
      }
    }
    FUN_009b3eb5();
    FUN_009b438b();
    return 0;
  }
  return 0x807a1009;
}

