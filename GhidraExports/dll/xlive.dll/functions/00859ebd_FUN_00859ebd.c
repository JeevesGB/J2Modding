// FUN_00859ebd at 00859ebd

void FUN_00859ebd(undefined4 *param_1,int param_2)

{
  uint uVar1;
  undefined4 *local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_009d238a;
  local_c = ExceptionList;
  uVar1 = DAT_00a647e0 ^ (uint)&local_10;
  ExceptionList = &local_c;
  local_10 = param_1;
  local_4 = 0;
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = Ref<class_TransactedWebMessage,class_ITask>::vftable;
    param_1[1] = *(undefined4 *)(param_2 + 4);
    *(undefined1 *)(param_1 + 2) = 0;
    if (param_1[1] != 0) {
      (*(code *)**(undefined4 **)(param_1[1] + 0xc))(param_1 + 2,uVar1);
    }
  }
  ExceptionList = local_c;
  return;
}

