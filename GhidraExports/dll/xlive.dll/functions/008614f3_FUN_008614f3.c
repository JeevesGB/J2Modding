// FUN_008614f3 at 008614f3

void __fastcall FUN_008614f3(undefined4 *param_1)

{
  uint uVar1;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_009d4696;
  local_c = ExceptionList;
  uVar1 = DAT_00a647e0 ^ (uint)&stack0xffffffe8;
  ExceptionList = &local_c;
  *param_1 = TickerClient::vftable;
  local_4 = 2;
  FUN_00861048(&DAT_004365b0);
  local_4 = CONCAT31(local_4._1_3_,1);
  if (param_1[0x18] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00862d11(param_1[0x18]);
  }
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  local_4 = (uint)local_4._1_3_ << 8;
  param_1[0xd] = Ref<class_IDateTimeFormatter,class_IDateTimeFormatter>::vftable;
  if ((int *)param_1[0xe] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xe] + 4))(param_1 + 0xf,uVar1);
  }
  local_4 = 0xffffffff;
  param_1[1] = Ref<class_NotificationStartMessage,class_ITask>::vftable;
  if (param_1[2] != 0) {
    (**(code **)(*(int *)(param_1[2] + 0xc) + 4))(param_1 + 3);
  }
  ExceptionList = local_c;
  return;
}

