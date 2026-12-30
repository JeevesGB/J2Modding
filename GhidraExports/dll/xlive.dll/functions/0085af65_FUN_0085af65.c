// FUN_0085af65 at 0085af65

void __thiscall FUN_0085af65(int param_1,undefined1 *param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined4 uStack_78;
  int iStack_74;
  undefined1 *puStack_70;
  uint uStack_6c;
  int local_58;
  undefined1 *puStack_54;
  undefined1 auStack_50 [12];
  undefined4 uStack_44;
  undefined **local_38;
  int *local_34;
  undefined1 local_30 [32];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_009d41a5;
  local_c = ExceptionList;
  local_10 = DAT_00a647e0 ^ (uint)&local_58;
  uStack_6c = DAT_00a647e0 ^ (uint)&stack0xffffff98;
  ExceptionList = &local_c;
  puStack_70 = param_2;
  iStack_74 = 0x85afa7;
  local_58 = param_1;
  iVar3 = FUN_0085ac65();
  if (iVar3 == 0) {
    puVar7 = *(undefined1 **)(param_1 + 0x3c);
    iVar5 = param_1 + 0x30;
    iVar3 = iVar5;
    if (puVar7 + *(int *)(param_1 + 0x40) < puVar7) {
      puStack_70 = (undefined1 *)0x85afc3;
      _invalid_parameter_noinfo();
    }
    while( true ) {
      puVar6 = *(undefined1 **)(param_1 + 0x3c) + *(int *)(param_1 + 0x40);
      if (puVar6 < *(undefined1 **)(param_1 + 0x3c)) {
        puStack_70 = (undefined1 *)0x85afd6;
        _invalid_parameter_noinfo();
      }
      if ((iVar3 == 0) || (iVar3 != iVar5)) {
        puStack_70 = (undefined1 *)0x85afe3;
        _invalid_parameter_noinfo();
      }
      if (puVar7 == puVar6) break;
      if (iVar3 == 0) {
        puStack_70 = (undefined1 *)0x85aff6;
        _invalid_parameter_noinfo();
      }
      if ((undefined1 *)(*(int *)(iVar3 + 0xc) + *(int *)(iVar3 + 0x10)) <= puVar7) {
        puStack_70 = (undefined1 *)0x85b005;
        _invalid_parameter_noinfo();
      }
      puVar6 = puVar7;
      if (*(undefined1 **)(iVar3 + 8) <= puVar7) {
        puVar6 = puVar7 + -(int)*(undefined1 **)(iVar3 + 8);
      }
      local_38 = Ref<class_IProtocolFrame,class_ITask>::vftable;
      local_34 = *(int **)(*(int *)(*(int *)(iVar3 + 4) + (int)puVar6 * 4) + 4);
      local_30[0] = 0;
      if (local_34 != (int *)0x0) {
        puStack_70 = local_30;
        iStack_74 = 0x85b039;
        (**(code **)*local_34)();
      }
      uStack_4 = 0;
      puStack_70 = (undefined1 *)0x85b04c;
      cVar2 = (**(code **)(*local_34 + 0x2c))();
      iVar1 = local_58;
      if (cVar2 == '\0') {
        puStack_54 = (undefined1 *)&uStack_78;
        uStack_78 = 0;
        iStack_74 = iVar3;
        puStack_70 = puVar7;
        puVar4 = (undefined4 *)FUN_0085e47b(auStack_50);
        uStack_44 = *puVar4;
        iVar3 = puVar4[1];
        puVar7 = (undefined1 *)puVar4[2];
      }
      else {
        puStack_70 = (undefined1 *)0x85b08a;
        cVar2 = FUN_00859d74();
        if (cVar2 != '\0') {
          puStack_70 = (undefined1 *)0x85b099;
          cVar2 = (**(code **)(*local_34 + 0x1c))();
          if (cVar2 == '\0') {
            puStack_70 = (undefined1 *)0x85b0a8;
            cVar2 = (**(code **)(*local_34 + 0x18))();
            if (cVar2 != '\0') goto LAB_0085b0bf;
          }
          puStack_70 = *(undefined1 **)(iVar1 + 0xc);
          iStack_74 = 0x85b0bf;
          (**(code **)(local_34[1] + 0x10))();
        }
LAB_0085b0bf:
        if ((undefined1 *)(*(int *)(iVar3 + 0xc) + *(int *)(iVar3 + 0x10)) <= puVar7) {
          puStack_70 = (undefined1 *)0x85b0ce;
          _invalid_parameter_noinfo();
        }
        puVar7 = puVar7 + 1;
      }
      uStack_4 = 0xffffffff;
      local_38 = Ref<class_IProtocolFrame,class_ITask>::vftable;
      if (local_34 != (int *)0x0) {
        puStack_70 = local_30;
        iStack_74 = 0x85b0f9;
        (**(code **)(*local_34 + 4))();
      }
    }
  }
  ExceptionList = local_c;
  FUN_0045228a();
  return;
}

