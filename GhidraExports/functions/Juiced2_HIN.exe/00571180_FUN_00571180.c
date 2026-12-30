// FUN_00571180 at 00571180

void FUN_00571180(void)

{
  undefined4 *in_EAX;
  undefined4 uVar1;
  int iVar2;
  
  FUN_0056e0a0("Async Task Mgr");
  in_EAX[10] = jet::public_interface::IInterface::vftable;
  in_EAX[0xb] = 0x4001;
  *in_EAX = jet::public_interface::IAsyncTaskMgr::vftable;
  in_EAX[10] = jet::public_interface::IAsyncTaskMgr::vftable;
  uVar1 = FUN_00571ed0();
  iVar2 = FUN_00401063(0xc,0x10,0,0,uVar1);
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_00571710();
  }
  in_EAX[0xc] = uVar1;
  in_EAX[0xd] = 0;
  ResumeThread(*(HANDLE *)in_EAX[1]);
  return;
}

