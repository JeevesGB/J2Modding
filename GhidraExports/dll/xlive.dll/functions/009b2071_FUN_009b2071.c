// FUN_009b2071 at 009b2071

undefined4 __fastcall FUN_009b2071(int param_1)

{
  int *piVar1;
  int iVar2;
  uint local_8;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x60));
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x24));
  *(uint *)(param_1 + 0x150) = *(uint *)(param_1 + 0x150) | 6;
  iVar2 = *(int *)(param_1 + 0xb8);
  *(undefined4 *)(param_1 + 8) = 3;
  while (iVar2 != 0) {
    iVar2 = FUN_009b1a6b();
    FUN_009b1d56(iVar2 + -0x40);
    iVar2 = *(int *)(param_1 + 0xb8);
  }
  FUN_004d4bed(*(undefined4 *)(param_1 + 0x80));
  *(undefined4 *)(param_1 + 0x80) = 0xffffffff;
  piVar1 = (int *)(param_1 + 0x94);
  while ((int *)*piVar1 != piVar1) {
    if ((int *)*piVar1 != piVar1) {
      FUN_009ad434((int *)*piVar1);
    }
    FUN_009b1596();
  }
  piVar1 = (int *)(param_1 + 0x88);
  while ((int *)*piVar1 != piVar1) {
    if ((int *)*piVar1 != piVar1) {
      FUN_009ad434((int *)*piVar1);
    }
    FUN_009b1596();
    *(int *)(param_1 + 0x84) = *(int *)(param_1 + 0x84) + -1;
  }
  FUN_009b7893();
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x24));
  for (local_8 = 0;
      ((*(int *)(param_1 + 0x14c) != 0 || (*(int *)(param_1 + 0x114) != 0)) && (local_8 < 1000));
      local_8 = local_8 + 1) {
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x60));
    FUN_009af078(0);
    EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x60));
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x60));
  FUN_009b11d9();
  FUN_009b1596();
  return 0;
}

