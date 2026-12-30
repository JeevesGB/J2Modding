// FUN_00853db4 at 00853db4

void __thiscall FUN_00853db4(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  int local_40;
  int local_3c;
  undefined **local_38;
  int *local_34;
  undefined1 local_30 [32];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_009d34a5;
  local_c = ExceptionList;
  local_10 = DAT_00a647e0 ^ (uint)&local_40;
  uVar2 = DAT_00a647e0 ^ (uint)&stack0xffffffb4;
  ExceptionList = &local_c;
  if (*(char *)(param_1 + 0x22c) == '\0') {
    FUN_00853677(&local_40,&param_2);
    iVar1 = *(int *)(param_1 + 0x1f0);
    if ((local_40 == 0) || (local_40 != param_1 + 0x1ec)) {
      _invalid_parameter_noinfo();
    }
    if (local_3c != iVar1) {
      if (local_40 == 0) {
        _invalid_parameter_noinfo();
      }
      if (local_3c == *(int *)(local_40 + 4)) {
        _invalid_parameter_noinfo();
      }
      local_38 = Ref<class_ProtocolQueue,class_ProtocolQueue>::vftable;
      local_34 = *(int **)(local_3c + 0x14);
      local_30[0] = 0;
      if (local_34 != (int *)0x0) {
        (**(code **)*local_34)(local_30,uVar2);
      }
      local_4 = 0;
      FUN_00859f2f(param_3);
      local_4 = 0xffffffff;
      local_38 = Ref<class_ProtocolQueue,class_ProtocolQueue>::vftable;
      if (local_34 != (int *)0x0) {
        (**(code **)(*local_34 + 4))(local_30);
      }
    }
  }
  ExceptionList = local_c;
  FUN_0045228a();
  return;
}

