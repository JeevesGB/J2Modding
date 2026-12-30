// FUN_00571210 at 00571210

void __fastcall FUN_00571210(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = jet::public_interface::IAsyncTaskMgr::vftable;
  param_1[10] = jet::public_interface::IAsyncTaskMgr::vftable;
  iVar1 = param_1[0xc];
  if (iVar1 != 0) {
    FUN_00571770();
    FUN_0056e3b0(iVar1);
  }
  param_1[10] = jet::public_interface::IInterface::vftable;
  *param_1 = jet::public_interface::IThread::vftable;
  CloseHandle(*(HANDLE *)param_1[1]);
  if (param_1[1] != 0) {
    FUN_0056e3b0(param_1[1]);
    return;
  }
  return;
}

