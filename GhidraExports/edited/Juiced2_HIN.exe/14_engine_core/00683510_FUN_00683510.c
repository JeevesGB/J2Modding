// FUN_00683510 at 00683510

void __fastcall FUN_00683510(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x18) != 0) {
    FUN_0056e3b0(*(int *)(param_1 + 0x18) + -4);
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  iVar1 = *(int *)(param_1 + 300);
  if (iVar1 != 0) {
    *(undefined4 *)(param_1 + 0x130) = 0xc0000000;
    *(undefined4 *)(iVar1 + 4) = 0;
    *(undefined4 *)(iVar1 + 0x14) = 0;
    *(undefined4 *)(iVar1 + 8) = 0xc0000000;
    *(undefined4 *)(param_1 + 300) = 0;
  }
  if (*(int *)(param_1 + 0x140) != 0) {
    EnterCriticalSection(*(LPCRITICAL_SECTION *)(param_1 + 0x128));
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 0x140) = 0;
    LeaveCriticalSection(*(LPCRITICAL_SECTION *)(param_1 + 0x128));
  }
  FUN_006835e0();
  DeleteCriticalSection(*(LPCRITICAL_SECTION *)(param_1 + 0x128));
  if (DAT_007a0bec != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x128) + 4) = 0;
  }
  if (*(int *)(param_1 + 0x128) != 0) {
    FUN_0056e3b0(*(int *)(param_1 + 0x128));
  }
  if (*(int *)(param_1 + 0x1c) != 0) {
    FUN_0056f130();
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  return;
}

