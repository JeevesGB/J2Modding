// FUN_0085b3b2 at 0085b3b2

void __thiscall FUN_0085b3b2(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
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
  puStack_8 = &LAB_009d4202;
  local_c = ExceptionList;
  local_10 = DAT_00a647e0 ^ (uint)&local_40;
  uVar4 = DAT_00a647e0 ^ (uint)&stack0xffffffb0;
  ExceptionList = &local_c;
  local_40 = param_1;
  local_3c = FUN_00862cee(0x38);
  local_4 = 0;
  if (local_3c == 0) {
    local_34 = (int *)0x0;
  }
  else {
    local_34 = (int *)FUN_0085a2b0(uVar4);
  }
  local_4 = 0xffffffff;
  local_38 = Ref<class_CustomMessage,class_ITask>::vftable;
  local_30[0] = 0;
  if (local_34 != (int *)0x0) {
    (**(code **)*local_34)(local_30);
  }
  piVar3 = local_34;
  local_4 = 1;
  if (local_34 != (int *)0x0) {
    uVar1 = *(undefined4 *)(param_1 + 4);
    piVar2 = (int *)local_34[4];
    local_34[4] = (int)param_2;
    if (param_2 != (undefined4 *)0x0) {
      (**(code **)*param_2)(local_34 + 5);
    }
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))(piVar3 + 5);
    }
    FUN_008450e1(uVar1);
    *(undefined1 *)(piVar3 + 2) = 0;
    iVar5 = FUN_0085b31a(local_34);
    local_4 = 0xffffffff;
    local_38 = Ref<class_CustomMessage,class_ITask>::vftable;
    if (iVar5 < 0) {
      if (local_34 != (int *)0x0) {
        (**(code **)(*local_34 + 4))(local_30);
      }
    }
    else if (local_34 != (int *)0x0) {
      (**(code **)(*local_34 + 4))(local_30);
    }
  }
  ExceptionList = local_c;
  FUN_0045228a();
  return;
}

