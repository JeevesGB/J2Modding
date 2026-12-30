// FUN_00859237 at 00859237

void __fastcall FUN_00859237(undefined4 *param_1)

{
  HANDLE hObject;
  uint uVar1;
  undefined1 auStack_14 [8];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_009d39e4;
  local_c = ExceptionList;
  uVar1 = DAT_00a647e0 ^ (uint)&stack0xffffffdc;
  ExceptionList = &local_c;
  *param_1 = TSTransportClient::vftable;
  param_1[1] = TSTransportClient::vftable;
  param_1[2] = TSTransportClient::vftable;
  param_1[3] = TSTransportClient::vftable;
  param_1[4] = TSTransportClient::vftable;
  local_4 = 0x12;
  FUN_00858883(uVar1);
  hObject = (HANDLE)param_1[0xa5];
  if ((hObject != (HANDLE)0xffffffff) && (hObject != (HANDLE)0x0)) {
    CloseHandle(hObject);
  }
  local_4._0_1_ = 0x11;
  param_1[0xbb] = Ref<class_ITask,class_ITask>::vftable;
  if ((int *)param_1[0xbc] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xbc] + 4))(param_1 + 0xbd);
  }
  local_4._0_1_ = 0x10;
  param_1[0xb1] = Ref<class_TickerClient,class_TickerClient>::vftable;
  if ((int *)param_1[0xb2] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xb2] + 4))(param_1 + 0xb3);
  }
  local_4._0_1_ = 0xf;
  param_1[0xa7] = Ref<class_INetworkEventHandler,class_INetworkEventHandler>::vftable;
  if ((int *)param_1[0xa8] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xa8] + 4))(param_1 + 0xa9);
  }
  local_4._0_1_ = 0xe;
  param_1[0x9b] = Ref<class_ILogEvent,class_ILogEvent>::vftable;
  if ((int *)param_1[0x9c] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x9c] + 4))(param_1 + 0x9d);
  }
  local_4 = CONCAT31(local_4._1_3_,0xd);
  FUN_00855399(auStack_14,param_1 + 0x93,*(undefined4 *)param_1[0x94],param_1 + 0x93,
               (undefined4 *)param_1[0x94]);
                    /* WARNING: Subroutine does not return */
  FUN_00862d11(param_1[0x94]);
}

