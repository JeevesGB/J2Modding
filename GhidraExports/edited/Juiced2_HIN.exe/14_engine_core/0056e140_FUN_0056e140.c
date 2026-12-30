// FUN_0056e140 at 0056e140

void __fastcall FUN_0056e140(undefined4 *param_1)

{
  *param_1 = jet::public_interface::IThread::vftable;
  CloseHandle(*(HANDLE *)param_1[1]);
  if (param_1[1] != 0) {
    FUN_0056e3b0(param_1[1]);
    return;
  }
  return;
}

