// FUN_008469fc at 008469fc

void __fastcall FUN_008469fc(int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined1 auStack_68 [3];
  char local_65;
  undefined2 local_64;
  undefined2 local_62;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined **local_38;
  int *local_34;
  undefined1 local_30 [32];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_009d250d;
  local_c = ExceptionList;
  local_10 = DAT_00a647e0 ^ (uint)auStack_68;
  uVar2 = DAT_00a647e0 ^ (uint)&stack0xffffff8c;
  ExceptionList = &local_c;
  *(undefined4 *)(param_1 + 0xc) = 3;
  local_65 = '\x01';
  if (*(int *)(param_1 + 0x370) != -1) {
    local_64 = 1;
    local_62 = 0;
    iVar3 = FUN_004d4c2f(*(int *)(param_1 + 0x370),0xffff,0x80,&local_64,4);
    if (iVar3 == -1) {
      local_65 = '\0';
    }
    FUN_004d4bed(*(undefined4 *)(param_1 + 0x370));
    *(undefined4 *)(param_1 + 0x370) = 0xffffffff;
    if (local_65 == '\0') {
      local_48 = *(undefined4 *)(param_1 + 0x420);
      *(undefined4 *)(param_1 + 0x420) = 0;
      local_44 = *(undefined4 *)(param_1 + 0x424);
      *(undefined4 *)(param_1 + 0x424) = 0;
      local_40 = *(undefined4 *)(param_1 + 0x428);
      *(undefined4 *)(param_1 + 0x428) = 0;
      local_3c = *(undefined4 *)(param_1 + 0x42c);
      *(undefined4 *)(param_1 + 0x42c) = 0;
      local_5c = *(undefined4 *)(param_1 + 0x3f8);
      *(undefined4 *)(param_1 + 0x3f8) = 0;
      local_58 = *(undefined4 *)(param_1 + 0x3fc);
      *(undefined4 *)(param_1 + 0x3fc) = 0;
      local_54 = *(undefined4 *)(param_1 + 0x400);
      *(undefined4 *)(param_1 + 0x400) = 0;
      local_50 = *(undefined4 *)(param_1 + 0x404);
      local_4 = 2;
      *(undefined4 *)(param_1 + 0x404) = 0;
      FUN_0084156d();
      local_4 = 0xffffffff;
      FUN_0084156d();
      goto LAB_00846d25;
    }
  }
  iVar3 = *(int *)(param_1 + 0x42c);
  while (iVar3 != 0) {
    uVar4 = *(uint *)(param_1 + 0x428);
    if (*(int *)(param_1 + 0x42c) + uVar4 < uVar4) {
      _invalid_parameter_noinfo();
    }
    if ((uint)(*(int *)(param_1 + 0x42c) + *(int *)(param_1 + 0x428)) <= uVar4) {
      _invalid_parameter_noinfo();
    }
    if (*(uint *)(param_1 + 0x424) <= uVar4) {
      uVar4 = uVar4 - *(uint *)(param_1 + 0x424);
    }
    local_38 = Ref<class_SendContext,class_SendContext>::vftable;
    local_34 = *(int **)(*(int *)(*(int *)(param_1 + 0x420) + uVar4 * 4) + 4);
    local_30[0] = 0;
    if (local_34 != (int *)0x0) {
      (**(code **)*local_34)(local_30,uVar2);
    }
    local_4 = 0;
    FUN_00845894();
    if (*(int *)(param_1 + 0x42c) != 0) {
      (**(code **)**(undefined4 **)(*(int *)(param_1 + 0x420) + *(int *)(param_1 + 0x428) * 4))(0);
      *(int *)(param_1 + 0x428) = *(int *)(param_1 + 0x428) + 1;
      if (*(uint *)(param_1 + 0x424) <= *(uint *)(param_1 + 0x428)) {
        *(undefined4 *)(param_1 + 0x428) = 0;
      }
      piVar1 = (int *)(param_1 + 0x42c);
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        *(undefined4 *)(param_1 + 0x428) = 0;
      }
    }
    local_4 = 0xffffffff;
    local_38 = Ref<class_SendContext,class_SendContext>::vftable;
    if (local_34 != (int *)0x0) {
      (**(code **)(*local_34 + 4))(local_30);
    }
    iVar3 = *(int *)(param_1 + 0x42c);
  }
  iVar3 = *(int *)(param_1 + 0x404);
  while (iVar3 != 0) {
    uVar2 = *(uint *)(param_1 + 0x400);
    if (*(int *)(param_1 + 0x404) + uVar2 < uVar2) {
      _invalid_parameter_noinfo();
    }
    if ((uint)(*(int *)(param_1 + 0x404) + *(int *)(param_1 + 0x400)) <= uVar2) {
      _invalid_parameter_noinfo();
    }
    if (*(uint *)(param_1 + 0x3fc) <= uVar2) {
      uVar2 = uVar2 - *(uint *)(param_1 + 0x3fc);
    }
    local_38 = Ref<class_ReceiveContext,class_ReceiveContext>::vftable;
    local_34 = *(int **)(*(int *)(*(int *)(param_1 + 0x3f8) + uVar2 * 4) + 4);
    local_30[0] = 0;
    if (local_34 != (int *)0x0) {
      (**(code **)*local_34)(local_30);
    }
    local_4 = 1;
    FUN_00845894();
    if (*(int *)(param_1 + 0x404) != 0) {
      (**(code **)**(undefined4 **)(*(int *)(param_1 + 0x3f8) + *(int *)(param_1 + 0x400) * 4))(0);
      *(int *)(param_1 + 0x400) = *(int *)(param_1 + 0x400) + 1;
      if (*(uint *)(param_1 + 0x3fc) <= *(uint *)(param_1 + 0x400)) {
        *(undefined4 *)(param_1 + 0x400) = 0;
      }
      piVar1 = (int *)(param_1 + 0x404);
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        *(undefined4 *)(param_1 + 0x400) = 0;
      }
    }
    local_4 = 0xffffffff;
    local_38 = Ref<class_ReceiveContext,class_ReceiveContext>::vftable;
    if (local_34 != (int *)0x0) {
      (**(code **)(*local_34 + 4))(local_30);
    }
    iVar3 = *(int *)(param_1 + 0x404);
  }
LAB_00846d25:
  ExceptionList = local_c;
  FUN_0045228a();
  return;
}

