// FUN_00847f9b at 00847f9b

void __fastcall FUN_00847f9b(int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined **local_38;
  int *local_34;
  undefined1 local_30 [32];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_009d2720;
  local_c = ExceptionList;
  local_10 = DAT_00a647e0 ^ (uint)&local_38;
  uVar2 = DAT_00a647e0 ^ (uint)&stack0xffffffb8;
  ExceptionList = &local_c;
  if (*(int *)(param_1 + 0xc) == 2) {
    while( true ) {
      if (((*(uint *)(param_1 + 0x3c) <= *(uint *)(param_1 + 0x42c)) &&
          (*(uint *)(param_1 + 0x3c) != 0)) || (*(int *)(param_1 + 0x418) == 0)) goto LAB_008481b2;
      uVar5 = *(uint *)(param_1 + 0x414);
      if (*(int *)(param_1 + 0x418) + uVar5 < uVar5) {
        _invalid_parameter_noinfo();
      }
      if ((uint)(*(int *)(param_1 + 0x418) + *(int *)(param_1 + 0x414)) <= uVar5) {
        _invalid_parameter_noinfo();
      }
      if (*(uint *)(param_1 + 0x410) <= uVar5) {
        uVar5 = uVar5 - *(uint *)(param_1 + 0x410);
      }
      local_38 = Ref<class_SendContext,class_SendContext>::vftable;
      local_34 = *(int **)(*(int *)(*(int *)(param_1 + 0x40c) + uVar5 * 4) + 4);
      local_30[0] = 0;
      if (local_34 != (int *)0x0) {
        (**(code **)*local_34)(local_30,uVar2);
      }
      local_4 = 0;
      iVar3 = FUN_00847b24();
      if (iVar3 < 0) break;
      if (*(uint *)(param_1 + 0x424) <= *(int *)(param_1 + 0x42c) + 1U) {
        FUN_0085ae11(1);
      }
      uVar5 = *(int *)(param_1 + 0x428) + *(int *)(param_1 + 0x42c);
      if (*(uint *)(param_1 + 0x424) <= uVar5) {
        uVar5 = uVar5 - *(uint *)(param_1 + 0x424);
      }
      if (*(int *)(*(int *)(param_1 + 0x420) + uVar5 * 4) == 0) {
        uVar4 = FUN_00862cee(0x28);
        *(undefined4 *)(*(int *)(param_1 + 0x420) + uVar5 * 4) = uVar4;
      }
      FUN_008456ef(*(undefined4 *)(*(int *)(param_1 + 0x420) + uVar5 * 4),&local_38);
      *(int *)(param_1 + 0x42c) = *(int *)(param_1 + 0x42c) + 1;
      if (*(int *)(param_1 + 0x418) != 0) {
        (**(code **)**(undefined4 **)(*(int *)(param_1 + 0x40c) + *(int *)(param_1 + 0x414) * 4))(0)
        ;
        *(int *)(param_1 + 0x414) = *(int *)(param_1 + 0x414) + 1;
        if (*(uint *)(param_1 + 0x410) <= *(uint *)(param_1 + 0x414)) {
          *(undefined4 *)(param_1 + 0x414) = 0;
        }
        piVar1 = (int *)(param_1 + 0x418);
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          *(undefined4 *)(param_1 + 0x414) = 0;
        }
      }
      local_4 = 0xffffffff;
      local_38 = Ref<class_SendContext,class_SendContext>::vftable;
      if (local_34 != (int *)0x0) {
        (**(code **)(*local_34 + 4))(local_30);
      }
    }
    if (*(int *)(param_1 + 0xc) != 3) {
      *(undefined4 *)(param_1 + 0xc) = 3;
      FUN_00846e78();
      piVar1 = *(int **)(param_1 + 0x380);
      *(undefined4 *)(param_1 + 0x380) = 0;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))(param_1 + 900);
      }
      (**(code **)(*DAT_00a63f48 + 0x78))(*(undefined2 *)(param_1 + 0x248));
    }
    local_4 = 0xffffffff;
    local_38 = Ref<class_SendContext,class_SendContext>::vftable;
    if (local_34 != (int *)0x0) {
      (**(code **)(*local_34 + 4))(local_30);
    }
  }
LAB_008481b2:
  ExceptionList = local_c;
  FUN_0045228a();
  return;
}

