// FUN_00857d34 at 00857d34

void FUN_00857d34(undefined4 param_1)

{
  uint uVar1;
  undefined **local_38;
  int *local_34;
  undefined1 local_30 [32];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_009d374c;
  local_c = ExceptionList;
  local_10 = DAT_00a647e0 ^ (uint)&local_38;
  uVar1 = DAT_00a647e0 ^ (uint)&local_38;
  ExceptionList = &local_c;
  local_38 = Ref<class_ConnectionData,class_ConnectionData>::vftable;
  local_34 = (int *)0x0;
  local_30[0] = 0;
  local_4 = 0;
  FUN_00855d1d(param_1,&local_38);
  FUN_008622eb(uVar1);
  local_4 = 0xffffffff;
  local_38 = Ref<class_ConnectionData,class_ConnectionData>::vftable;
  if (local_34 != (int *)0x0) {
    (**(code **)(*local_34 + 4))(local_30);
  }
  ExceptionList = local_c;
  FUN_0045228a();
  return;
}

