// FUN_0084608d at 0084608d

void __fastcall FUN_0084608d(int param_1)

{
  int *piVar1;
  void **ppvVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined **local_38;
  int *local_34;
  undefined1 local_30 [32];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_009d2472;
  local_10 = DAT_00a647e0 ^ (uint)&local_38;
  uVar3 = DAT_00a647e0 ^ (uint)&stack0xffffffb8;
  iVar4 = *(int *)(param_1 + 0x3dc);
  ppvVar2 = &local_c;
  local_c = ExceptionList;
  do {
    ExceptionList = ppvVar2;
    if (iVar4 == 0) {
LAB_0084623c:
      ExceptionList = local_c;
      FUN_0045228a();
      return;
    }
    uVar5 = *(int *)(param_1 + 0x3dc) + *(uint *)(param_1 + 0x3d8);
    if (uVar5 < *(uint *)(param_1 + 0x3d8)) {
      _invalid_parameter_noinfo();
    }
    uVar5 = uVar5 - 1;
    if ((*(int *)(param_1 + 0x3dc) + *(uint *)(param_1 + 0x3d8) < uVar5) ||
       (uVar5 < *(uint *)(param_1 + 0x3d8))) {
      _invalid_parameter_noinfo();
    }
    if ((uint)(*(int *)(param_1 + 0x3d8) + *(int *)(param_1 + 0x3dc)) <= uVar5) {
      _invalid_parameter_noinfo();
    }
    if (*(uint *)(param_1 + 0x3d4) <= uVar5) {
      uVar5 = uVar5 - *(uint *)(param_1 + 0x3d4);
    }
    local_38 = Ref<class_ISocketFrame,class_ISocketFrame>::vftable;
    local_34 = *(int **)(*(int *)(*(int *)(param_1 + 0x3d0) + uVar5 * 4) + 4);
    local_30[0] = 0;
    if (local_34 != (int *)0x0) {
      (**(code **)*local_34)(local_30,uVar3);
    }
    local_4 = 0;
    iVar4 = (**(code **)(*local_34 + 8))(param_1);
    if (iVar4 < 0) {
      local_4 = 0xffffffff;
      local_38 = Ref<class_ISocketFrame,class_ISocketFrame>::vftable;
      if (local_34 != (int *)0x0) {
        (**(code **)(*local_34 + 4))(local_30);
      }
      goto LAB_0084623c;
    }
    if (iVar4 == 2) {
      local_4 = 0xffffffff;
      local_38 = Ref<class_ISocketFrame,class_ISocketFrame>::vftable;
      if (local_34 != (int *)0x0) {
        (**(code **)(*local_34 + 4))(local_30);
      }
      goto LAB_0084623c;
    }
    if (((iVar4 != 3) && (*(int *)(param_1 + 0x3dc) != 0)) && (*(int *)(param_1 + 0x3dc) != 0)) {
      uVar5 = *(int *)(param_1 + 0x3d8) + -1 + *(int *)(param_1 + 0x3dc);
      if (*(uint *)(param_1 + 0x3d4) <= uVar5) {
        uVar5 = uVar5 - *(uint *)(param_1 + 0x3d4);
      }
      (**(code **)**(undefined4 **)(*(int *)(param_1 + 0x3d0) + uVar5 * 4))(0);
      piVar1 = (int *)(param_1 + 0x3dc);
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        *(undefined4 *)(param_1 + 0x3d8) = 0;
      }
    }
    local_38 = Ref<class_ISocketFrame,class_ISocketFrame>::vftable;
    local_4 = 0xffffffff;
    if (local_34 != (int *)0x0) {
      (**(code **)(*local_34 + 4))(local_30);
    }
    iVar4 = *(int *)(param_1 + 0x3dc);
    ppvVar2 = ExceptionList;
  } while( true );
}

