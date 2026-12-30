// FUN_0085ac65 at 0085ac65

void __thiscall FUN_0085ac65(int *param_1,undefined1 *param_2)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined1 *puVar4;
  int *piVar5;
  undefined1 *puVar6;
  undefined4 uStack_7c;
  int *piStack_78;
  undefined1 *puStack_74;
  uint uStack_70;
  int *local_5c;
  undefined1 *local_58;
  undefined1 *puStack_54;
  undefined4 uStack_50;
  undefined1 auStack_44 [12];
  undefined **local_38;
  int *local_34;
  undefined1 local_30 [32];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_009d4175;
  local_c = ExceptionList;
  local_10 = DAT_00a647e0 ^ (uint)&local_5c;
  uStack_70 = DAT_00a647e0 ^ (uint)&stack0xffffff94;
  ExceptionList = &local_c;
  local_58 = param_2;
  local_5c = param_1;
  if ((char)param_1[0x11] == '\0') {
    puVar6 = (undefined1 *)param_1[0xf];
    piVar3 = param_1 + 0xc;
    piVar5 = piVar3;
    if (puVar6 + param_1[0x10] < puVar6) {
      puStack_74 = (undefined1 *)0x85acc3;
      _invalid_parameter_noinfo();
    }
    while( true ) {
      puVar4 = (undefined1 *)param_1[0xf] + param_1[0x10];
      if (puVar4 < (undefined1 *)param_1[0xf]) {
        puStack_74 = (undefined1 *)0x85acd6;
        _invalid_parameter_noinfo();
      }
      if ((piVar5 == (int *)0x0) || (piVar5 != piVar3)) {
        puStack_74 = (undefined1 *)0x85ace3;
        _invalid_parameter_noinfo();
      }
      if (puVar6 == puVar4) break;
      if (piVar5 == (int *)0x0) {
        puStack_74 = (undefined1 *)0x85acf6;
        _invalid_parameter_noinfo();
      }
      if ((undefined1 *)(piVar5[3] + piVar5[4]) <= puVar6) {
        puStack_74 = (undefined1 *)0x85ad05;
        _invalid_parameter_noinfo();
      }
      puVar4 = puVar6;
      if ((undefined1 *)piVar5[2] <= puVar6) {
        puVar4 = puVar6 + -piVar5[2];
      }
      local_38 = Ref<class_IProtocolFrame,class_ITask>::vftable;
      local_34 = *(int **)(*(int *)(piVar5[1] + (int)puVar4 * 4) + 4);
      local_30[0] = 0;
      if (local_34 != (int *)0x0) {
        puStack_74 = local_30;
        piStack_78 = (int *)0x85ad39;
        (**(code **)*local_34)();
      }
      uStack_4 = 0;
      puStack_74 = (undefined1 *)0x85ad4c;
      cVar1 = (**(code **)(*local_34 + 0x28))();
      if (cVar1 == '\0') {
        if ((undefined1 *)(piVar5[3] + piVar5[4]) <= puVar6) {
          puStack_74 = (undefined1 *)0x85ad8e;
          _invalid_parameter_noinfo();
        }
        puVar6 = puVar6 + 1;
      }
      else {
        puStack_54 = (undefined1 *)&uStack_7c;
        uStack_7c = 0;
        piStack_78 = piVar5;
        puStack_74 = puVar6;
        puVar2 = (undefined4 *)FUN_0085e47b(auStack_44);
        uStack_50 = *puVar2;
        piVar5 = (int *)puVar2[1];
        puVar6 = (undefined1 *)puVar2[2];
      }
      uStack_4 = 0xffffffff;
      local_38 = Ref<class_IProtocolFrame,class_ITask>::vftable;
      if (local_34 != (int *)0x0) {
        puStack_74 = local_30;
        piStack_78 = (int *)0x85adb9;
        (**(code **)(*local_34 + 4))();
      }
    }
    if (local_5c[0x10] == 0) goto LAB_0085adf0;
  }
  piVar5 = local_5c;
  puStack_74 = (undefined1 *)0x85add8;
  cVar1 = FUN_00859d1e();
  if (cVar1 != '\0') {
    puStack_74 = local_58;
    piStack_78 = (int *)0x85adea;
    (**(code **)(*piVar5 + 0x1c))();
  }
LAB_0085adf0:
  ExceptionList = local_c;
  FUN_0045228a();
  return;
}

