// FUN_00860b52 at 00860b52

void __thiscall FUN_00860b52(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined **local_38;
  int *local_34;
  undefined1 local_30 [32];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_009d4586;
  local_c = ExceptionList;
  local_10 = DAT_00a647e0 ^ (uint)&local_38;
  uVar1 = DAT_00a647e0 ^ (uint)&stack0xffffffbc;
  ExceptionList = &local_c;
  local_38 = Ref<class_TickerStringTable,class_TickerStringTable>::vftable;
  local_34 = (int *)0x0;
  local_30[0] = 0;
  local_4 = 0;
  FUN_00860a02(&local_38);
  FUN_008602d4(param_2,param_3,param_4,*(undefined4 *)(param_1 + 0x30),
               *(undefined4 *)(param_1 + 0x38));
  local_4 = 0xffffffff;
  local_38 = Ref<class_TickerStringTable,class_TickerStringTable>::vftable;
  if (local_34 != (int *)0x0) {
    (**(code **)(*local_34 + 4))(local_30,uVar1);
  }
  ExceptionList = local_c;
  FUN_0045228a();
  return;
}

