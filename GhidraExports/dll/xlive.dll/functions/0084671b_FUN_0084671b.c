// FUN_0084671b at 0084671b

void __fastcall FUN_0084671b(int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int local_44;
  int local_40;
  int *local_3c;
  undefined **local_38;
  int *local_34;
  undefined1 local_30 [32];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_009d24c5;
  local_c = ExceptionList;
  local_10 = DAT_00a647e0 ^ (uint)&local_44;
  uVar2 = DAT_00a647e0 ^ (uint)&stack0xffffffac;
  ExceptionList = &local_c;
  uVar4 = *(uint *)(param_1 + 0x400);
  local_44 = param_1;
  if (*(int *)(param_1 + 0x404) + uVar4 < uVar4) {
    _invalid_parameter_noinfo();
  }
  if ((uint)(*(int *)(param_1 + 0x404) + *(int *)(param_1 + 0x400)) <= uVar4) {
    _invalid_parameter_noinfo();
  }
  if (*(uint *)(param_1 + 0x3fc) <= uVar4) {
    uVar4 = uVar4 - *(uint *)(param_1 + 0x3fc);
  }
  local_38 = Ref<class_ReceiveContext,class_ReceiveContext>::vftable;
  local_34 = *(int **)(*(int *)(*(int *)(param_1 + 0x3f8) + uVar4 * 4) + 4);
  local_30[0] = 0;
  if (local_34 != (int *)0x0) {
    (**(code **)*local_34)(local_30,uVar2);
  }
  piVar1 = local_34 + 0x1b;
  local_4 = 0;
  local_3c = local_34;
  if (local_34[0x1b] == 0) {
    local_40 = 0;
    iVar3 = FUN_00847a2c(&DAT_004365b0,&local_40);
    if (iVar3 == 0) {
      *piVar1 = local_40;
      local_3c[0x1c] = 0;
    }
    else {
      if (iVar3 < 0) {
        local_4 = 0xffffffff;
        local_38 = Ref<class_ReceiveContext,class_ReceiveContext>::vftable;
        if (local_34 != (int *)0x0) {
          (**(code **)(*local_34 + 4))(local_30);
        }
        goto LAB_0084682e;
      }
      if (iVar3 == 2) {
        *(int *)(local_44 + 0x378) = *(int *)(local_44 + 0x378) + 1;
        local_4 = 0xffffffff;
        local_38 = Ref<class_ReceiveContext,class_ReceiveContext>::vftable;
        if (local_34 != (int *)0x0) {
          (**(code **)(*local_34 + 4))(local_30);
        }
        goto LAB_0084682e;
      }
    }
  }
  FUN_008465ce(&local_38);
  FUN_00845d32();
  local_4 = 0xffffffff;
  local_38 = Ref<class_ReceiveContext,class_ReceiveContext>::vftable;
  if (local_34 != (int *)0x0) {
    (**(code **)(*local_34 + 4))(local_30);
  }
LAB_0084682e:
  ExceptionList = local_c;
  FUN_0045228a();
  return;
}

