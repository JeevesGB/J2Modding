// FUN_00575ba0 at 00575ba0

void __fastcall FUN_00575ba0(int param_1)

{
  int iVar1;
  
  *(undefined ***)(param_1 + -0x50) = jet::internal::CEngine::vftable;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x4c) + 4) + -0x4c + param_1) =
       jet::internal::CEngine::vftable;
  iVar1 = *(int *)(*(int *)(param_1 + -0x4c) + 4);
  *(int *)(iVar1 + -0x50 + param_1) = iVar1 + -0x4c;
  FUN_0056e3b0(*(int *)(param_1 + -8));
  if (((*(byte *)(param_1 + -0x10) & 1) != 0) && (*(HWND *)(param_1 + -0x20) != (HWND)0x0)) {
    DestroyWindow(*(HWND *)(param_1 + -0x20));
    *(undefined4 *)(param_1 + -0x20) = 0;
  }
  if (((*(byte *)(param_1 + -0x10) & 2) != 0) &&
     (DAT_007a0b7c = DAT_007a0b7c + -1, DAT_007a0b7c == 0)) {
    UnregisterClassA((LPCSTR)&PTR_DAT_0072ef78,DAT_007a0be8);
  }
  FUN_00576620();
  if (*(int *)(param_1 + -0xc) != 0) {
    InterlockedDecrement((LONG *)(*(int *)(param_1 + -0xc) + 4));
    *(undefined4 *)(param_1 + -0xc) = 0;
  }
  *(undefined ***)(param_1 + -0x50) = jet::public_interface::IEngine::vftable;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x4c) + 4) + -0x4c + param_1) =
       jet::public_interface::IEngine::vftable;
  return;
}

