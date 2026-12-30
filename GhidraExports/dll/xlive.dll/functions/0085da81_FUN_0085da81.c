// FUN_0085da81 at 0085da81

void FUN_0085da81(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_009d238a;
  local_c = ExceptionList;
  uVar2 = DAT_00a647e0 ^ (uint)&local_10;
  ExceptionList = &local_c;
  local_10 = param_1;
  local_4 = 0;
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = Ref<class_TransactionLogEntry,class_TransactionLogEntry>::vftable;
    puVar1 = *(undefined4 **)(param_2 + 4);
    param_1[1] = puVar1;
    *(undefined1 *)(param_1 + 2) = 0;
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)(param_1 + 2,uVar2);
    }
  }
  ExceptionList = local_c;
  return;
}

