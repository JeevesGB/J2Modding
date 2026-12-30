// FUN_00861048 at 00861048

void __fastcall FUN_00861048(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puStack_64;
  undefined **ppuStack_60;
  undefined4 *puStack_5c;
  undefined1 auStack_58 [32];
  undefined **local_38;
  int local_34;
  undefined1 local_30 [32];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_009d4632;
  local_c = ExceptionList;
  local_10 = DAT_00a647e0 ^ (uint)&puStack_64;
  ExceptionList = &local_c;
  if (*(int *)(param_1 + 8) != 0) {
    (**(code **)(*(int *)(*(int *)(param_1 + 8) + 0xc) + 0x14))
              (&DAT_004365b0,DAT_00a647e0 ^ (uint)&stack0xffffff90);
    iVar1 = *(int *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = 0;
    if (iVar1 != 0) {
      (**(code **)(*(int *)(iVar1 + 0xc) + 4))(param_1 + 0xc);
    }
  }
  local_38 = Ref<class_NotificationStartMessage,class_ITask>::vftable;
  local_34 = 0;
  local_30[0] = 0;
  local_4 = 0;
  FUN_00850744(&local_38);
  if (local_34 != 0) {
    (**(code **)(*(int *)(local_34 + 0xc) + 0x14))(&DAT_004365b0);
  }
  puStack_5c = (undefined4 *)FUN_00862cee(0xb0);
  local_4._0_1_ = 1;
  puStack_64 = puStack_5c;
  if (puStack_5c == (undefined4 *)0x0) {
    puStack_5c = (undefined4 *)0x0;
  }
  else {
    FUN_00844ed1();
    *(undefined1 *)(puStack_5c + 0x28) = 0;
    puStack_5c[0x2a] = 0;
    *puStack_5c = RefCountedXAlloc<class_NotificationStopMessage>::vftable;
    puStack_5c[3] = RefCountedXAlloc<class_NotificationStopMessage>::vftable;
    puStack_5c[4] = RefCountedXAlloc<class_NotificationStopMessage>::vftable;
    puStack_5c[0x26] = RefCountedXAlloc<class_NotificationStopMessage>::vftable;
  }
  local_4._0_1_ = 0;
  ppuStack_60 = Ref<class_NotificationStopMessage,class_ITask>::vftable;
  auStack_58[0] = 0;
  if (puStack_5c != (undefined4 *)0x0) {
    (**(code **)puStack_5c[3])(auStack_58);
  }
  local_4._0_1_ = 2;
  FUN_0084ffdb();
  if (puStack_5c == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = puStack_5c + 3;
  }
  FUN_00860f2e(1,puVar2,0);
  local_4 = (uint)local_4._1_3_ << 8;
  ppuStack_60 = Ref<class_NotificationStopMessage,class_ITask>::vftable;
  if (puStack_5c != (undefined4 *)0x0) {
    (**(code **)(puStack_5c[3] + 4))(auStack_58);
  }
  local_4 = 0xffffffff;
  local_38 = Ref<class_NotificationStartMessage,class_ITask>::vftable;
  if (local_34 != 0) {
    (**(code **)(*(int *)(local_34 + 0xc) + 4))(local_30);
  }
  ExceptionList = local_c;
  FUN_0045228a();
  return;
}

