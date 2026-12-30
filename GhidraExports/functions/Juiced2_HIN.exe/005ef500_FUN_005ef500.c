// FUN_005ef500 at 005ef500

void __fastcall FUN_005ef500(int param_1)

{
  int iVar1;
  
  *(undefined ***)(param_1 + -0xe8) = jet::internal::IGameWindow::vftable;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0xe4) + 4) + -0xe4 + param_1) =
       jet::internal::IGameWindow::vftable;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0xe4) + 8) + -0xe4 + param_1) =
       jet::internal::IGameWindow::vftable;
  iVar1 = *(int *)(*(int *)(param_1 + -0xe4) + 4);
  *(int *)(iVar1 + -0xe8 + param_1) = iVar1 + -0xe4;
  iVar1 = *(int *)(*(int *)(param_1 + -0xe4) + 8);
  *(int *)(iVar1 + -0xe8 + param_1) = iVar1 + -0xf0;
  if (*(int *)(param_1 + -0xcc) != 0) {
    FUN_0056f130();
    *(undefined4 *)(param_1 + -0xcc) = 0;
  }
  if (*(int *)(param_1 + -0xd4) != 0) {
    FUN_0056f130();
    *(undefined4 *)(param_1 + -0xd4) = 0;
  }
  FUN_005f22f0();
  return;
}

