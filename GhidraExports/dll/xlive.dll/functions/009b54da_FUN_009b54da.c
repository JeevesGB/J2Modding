// FUN_009b54da at 009b54da

void __fastcall FUN_009b54da(int param_1)

{
  int *piVar1;
  uint *puVar2;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x28));
  *(undefined4 *)(param_1 + 0x14) = 3;
  *(undefined1 *)(param_1 + 0x361) = 0;
  *(undefined1 *)(param_1 + 0x360) = 0;
  *(undefined4 *)(param_1 + 8) = 3;
  FUN_009b29df();
  if (*(int *)(param_1 + 0x158) != 0) {
    FUN_009b1596();
    *(int *)(param_1 + 0x158) = 0;
  }
  if (*(int *)(param_1 + 0x15c) != 0) {
    FUN_009b1596();
    *(int *)(param_1 + 0x15c) = 0;
  }
  piVar1 = (int *)(param_1 + 0x2e4);
  while ((int *)*piVar1 != piVar1) {
    if ((int *)*piVar1 != piVar1) {
      FUN_009ad434((int *)*piVar1);
    }
    FUN_009b1596();
  }
  piVar1 = (int *)(param_1 + 0x2ec);
  while ((int *)*piVar1 != piVar1) {
    if ((int *)*piVar1 != piVar1) {
      FUN_009ad434((int *)*piVar1);
    }
    FUN_009b1596();
  }
  piVar1 = (int *)(param_1 + 0x2f4);
  while ((int *)*piVar1 != piVar1) {
    if ((int *)*piVar1 != piVar1) {
      FUN_009ad434((int *)*piVar1);
    }
    FUN_009b1596();
  }
  piVar1 = (int *)(param_1 + 0x2fc);
  while ((int *)*piVar1 != piVar1) {
    if ((int *)*piVar1 != piVar1) {
      FUN_009ad434((int *)*piVar1);
    }
    FUN_009b1596();
  }
  puVar2 = (uint *)(param_1 + 0x1a8);
  while ((uint *)*puVar2 != puVar2) {
    FUN_009b3dfa((-(uint)((uint *)*puVar2 != puVar2) & *puVar2) - 0x10);
  }
  puVar2 = (uint *)(param_1 + 0x1b0);
  while ((uint *)*puVar2 != puVar2) {
    FUN_009b3dfa((-(uint)((uint *)*puVar2 != puVar2) & *puVar2) - 0x10);
  }
  puVar2 = (uint *)(param_1 + 0x1fc);
  while ((uint *)*puVar2 != puVar2) {
    FUN_009b5483((-(uint)((uint *)*puVar2 != puVar2) & *puVar2) - 0x10);
  }
  piVar1 = (int *)(param_1 + 0x304);
  while ((int *)*piVar1 != piVar1) {
    if ((int *)*piVar1 != piVar1) {
      FUN_009ad434((int *)*piVar1);
    }
    FUN_009b1596();
  }
  FUN_009b7893();
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x28));
  FUN_009b1596();
  return;
}

