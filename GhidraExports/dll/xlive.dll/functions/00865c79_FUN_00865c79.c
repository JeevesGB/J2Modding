// FUN_00865c79 at 00865c79

void FUN_00865c79(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined *puVar3;
  uint uVar4;
  int iVar5;
  undefined *local_64;
  int *local_60;
  undefined *local_5c;
  undefined *local_58;
  undefined4 local_54;
  undefined **local_50;
  undefined **local_4c;
  undefined4 local_48;
  undefined1 auStack_44 [4];
  int *local_40;
  undefined **local_38;
  int *local_34;
  undefined1 local_30 [32];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined1 local_4;
  undefined3 uStack_3;
  
  local_4 = 0xff;
  uStack_3 = 0xffffff;
  puStack_8 = &LAB_009d4acc;
  local_c = ExceptionList;
  local_10 = DAT_00a647e0 ^ (uint)&local_64;
  uVar4 = DAT_00a647e0 ^ (uint)&stack0xffffff8c;
  ExceptionList = &local_c;
  local_54 = param_3;
  iVar5 = FUN_004d3b33(param_1,param_2,&local_5c);
  if (iVar5 == 0) {
    local_58 = local_5c;
    local_50 = LockRef::vftable;
    local_4c = &PTR_vftable_00a66410;
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00a66414);
    local_48 = 1;
    local_4 = 0;
    uStack_3 = 0;
    FUN_008654f2(&local_64,&local_58);
    puVar3 = local_64;
    local_40 = DAT_00a71990;
    if ((local_64 == (undefined *)0x0) || (local_64 != &DAT_00a7198c)) {
      _invalid_parameter_noinfo();
    }
    piVar2 = local_60;
    if (local_60 == local_40) {
      local_34 = (int *)FUN_00543191(0x40,uVar4);
      if (local_34 == (int *)0x0) {
        local_34 = (int *)0x0;
      }
      else {
        *local_34 = (int)SecureV2Address::vftable;
        local_34[1] = (int)SecureV2Address::vftable;
        local_34[2] = 0;
        *(undefined1 *)(local_34 + 5) = 0;
        local_34[6] = (int)Ref<class_ILogEvent,class_ILogEvent>::vftable;
        local_34[7] = 0;
        *(undefined1 *)(local_34 + 8) = 0;
      }
      local_38 = Ref<class_SecureV2Address,class_SecureV2Address>::vftable;
      local_30[0] = 0;
      if (local_34 != (int *)0x0) {
        (**(code **)*local_34)(local_30);
      }
      local_4 = 1;
      if (local_34 == (int *)0x0) {
        local_38 = Ref<class_SecureV2Address,class_SecureV2Address>::vftable;
        FUN_00845b6b();
        goto LAB_00865e7f;
      }
      FUN_00865366(local_5c,local_54);
      local_64 = local_58;
      local_60 = local_34;
      FUN_00865bb8(auStack_44,&local_64);
      FUN_00842bf2(&local_38);
      local_4 = 0;
      local_38 = Ref<class_SecureV2Address,class_SecureV2Address>::vftable;
      if (local_34 != (int *)0x0) {
        (**(code **)(*local_34 + 4))(local_30);
      }
    }
    else {
      if (puVar3 == (undefined *)0x0) {
        _invalid_parameter_noinfo();
      }
      if (piVar2 == *(int **)(puVar3 + 4)) {
        _invalid_parameter_noinfo();
      }
      puVar1 = (undefined4 *)piVar2[4];
      piVar2 = *(int **)(param_4 + 4);
      *(undefined4 **)(param_4 + 4) = puVar1;
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)(param_4 + 8);
      }
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))(param_4 + 8);
      }
    }
    FUN_00845b6b();
  }
LAB_00865e7f:
  ExceptionList = local_c;
  FUN_0045228a();
  return;
}

