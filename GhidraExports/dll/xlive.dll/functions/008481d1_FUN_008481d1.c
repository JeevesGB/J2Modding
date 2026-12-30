// FUN_008481d1 at 008481d1

void __thiscall FUN_008481d1(int param_1,int param_2,int param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint _Size;
  uint uVar5;
  uint local_48;
  int *local_44;
  int local_40;
  int *local_3c;
  undefined **local_38;
  int *local_34;
  undefined1 local_30 [32];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_c = ExceptionList;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_009d2750;
  local_10 = DAT_00a647e0 ^ (uint)&local_48;
  uVar4 = DAT_00a647e0 ^ (uint)&stack0xffffffa8;
  ExceptionList = &local_c;
  local_40 = param_2;
  local_44 = param_4;
  if (*(char *)(param_1 + 0x34) == '\0') {
    FUN_0084776e(param_2,param_3,param_4);
  }
  else {
    *param_4 = 0;
    iVar2 = *(int *)(param_1 + 0x3f0);
    while ((local_40 = param_2, iVar2 != 0 && (local_48 = param_3 - *param_4, local_48 != 0))) {
      uVar5 = *(uint *)(param_1 + 0x3ec);
      if (*(int *)(param_1 + 0x3f0) + uVar5 < uVar5) {
        _invalid_parameter_noinfo();
      }
      if ((uint)(*(int *)(param_1 + 0x3f0) + *(int *)(param_1 + 0x3ec)) <= uVar5) {
        _invalid_parameter_noinfo();
      }
      if (*(uint *)(param_1 + 1000) <= uVar5) {
        uVar5 = uVar5 - *(uint *)(param_1 + 1000);
      }
      local_38 = Ref<class_ReceiveContext,class_ReceiveContext>::vftable;
      local_34 = *(int **)(*(int *)(*(int *)(param_1 + 0x3e4) + uVar5 * 4) + 4);
      local_30[0] = 0;
      if (local_34 != (int *)0x0) {
        (**(code **)*local_34)(local_30,uVar4);
      }
      uVar5 = local_34[0x1b] - local_34[0x1c];
      local_3c = local_34 + 0x1b;
      piVar1 = local_34 + 0x1c;
      local_4 = 0;
      if (uVar5 == 0) {
        _Size = 0;
      }
      else {
        _Size = local_48;
        if (uVar5 <= local_48) {
          _Size = uVar5;
        }
        memcpy((void *)(*param_4 + param_2),
               (void *)(local_34[0x1c] + *(int *)(local_34[0x12] + 0xc)),_Size);
        *piVar1 = *piVar1 + _Size;
      }
      param_4 = local_44;
      iVar2 = *local_3c;
      iVar3 = *piVar1;
      *local_44 = *local_44 + _Size;
      if ((iVar2 == iVar3) && (*(int *)(param_1 + 0x3f0) != 0)) {
        (**(code **)**(undefined4 **)(*(int *)(param_1 + 0x3e4) + *(int *)(param_1 + 0x3ec) * 4))(0)
        ;
        *(int *)(param_1 + 0x3ec) = *(int *)(param_1 + 0x3ec) + 1;
        if (*(uint *)(param_1 + 1000) <= *(uint *)(param_1 + 0x3ec)) {
          *(undefined4 *)(param_1 + 0x3ec) = 0;
        }
        piVar1 = (int *)(param_1 + 0x3f0);
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          *(undefined4 *)(param_1 + 0x3ec) = 0;
        }
      }
      local_38 = Ref<class_ReceiveContext,class_ReceiveContext>::vftable;
      local_4 = 0xffffffff;
      if (local_34 != (int *)0x0) {
        (**(code **)(*local_34 + 4))(local_30);
      }
      iVar2 = *(int *)(param_1 + 0x3f0);
      param_2 = local_40;
    }
  }
  ExceptionList = local_c;
  FUN_0045228a();
  return;
}

