// FUN_00848bf0 at 00848bf0

void __thiscall
FUN_00848bf0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  uint uVar1;
  undefined **local_40;
  int *local_3c;
  undefined1 local_38 [40];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_009d2834;
  local_c = ExceptionList;
  local_10 = DAT_00a647e0 ^ (uint)&local_40;
  uVar1 = DAT_00a647e0 ^ (uint)&stack0xffffffb8;
  ExceptionList = &local_c;
  if (*(int *)(param_1 + 0xc) == 2) {
    FUN_00845d6e(param_2,param_3,param_4);
    local_4 = 0;
    FUN_008489de(&local_40,param_5);
    local_4 = 0xffffffff;
    local_40 = Ref<class_IRefCounted,class_IRefCounted>::vftable;
    if (local_3c != (int *)0x0) {
      (**(code **)(*local_3c + 4))(local_38,uVar1);
    }
  }
  ExceptionList = local_c;
  FUN_0045228a();
  return;
}

