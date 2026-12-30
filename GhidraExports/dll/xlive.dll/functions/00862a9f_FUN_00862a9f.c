// FUN_00862a9f at 00862a9f

void __fastcall FUN_00862a9f(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  int local_48;
  undefined4 *local_44;
  int local_40;
  undefined4 *local_3c;
  undefined **local_38;
  int *local_34;
  undefined1 local_30 [32];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_009d4856;
  local_c = ExceptionList;
  local_10 = DAT_00a647e0 ^ (uint)&local_58;
  uVar1 = DAT_00a647e0 ^ (uint)&stack0xffffff98;
  ExceptionList = &local_c;
  local_50 = 0;
  local_4c = 0;
  local_58 = 0;
  local_54 = 0;
  local_38 = Ref<class_Buffer,class_Buffer>::vftable;
  local_34 = (int *)0x0;
  local_30[0] = 0;
  local_4 = 0;
  iVar2 = FUN_0085b6aa(*(undefined4 *)(*(int *)(param_1 + 0x158) + 4),&local_38);
  if (iVar2 < 0) {
LAB_00862b6e:
    local_4 = 0xffffffff;
    local_38 = Ref<class_Buffer,class_Buffer>::vftable;
    if (local_34 != (int *)0x0) {
      (**(code **)(*local_34 + 4))(local_30);
    }
    goto LAB_00862c24;
  }
  if (local_34 == (int *)0x0) goto LAB_00862c24;
  local_48 = local_34[1];
  local_44 = &local_58;
  local_40 = local_34[3];
  local_3c = &local_54;
  iVar2 = FUN_0084a37e(*(undefined4 *)(param_1 + 0x158),&DAT_00a718ec,&local_48,&local_50,0);
  if (iVar2 < 0) {
    if (iVar2 != -0x7faef82f) goto LAB_00862b6e;
LAB_00862b9d:
    iVar2 = FUN_0084a9f0(*(undefined4 *)(param_1 + 0x1ac),*(undefined4 *)(param_1 + 0x1a8),
                         *(undefined4 *)(param_1 + 500),0x805107d1,0);
  }
  else {
    if (iVar2 == -0x7faef82f) goto LAB_00862b9d;
    iVar2 = FUN_0084b2e0(*(undefined4 *)(param_1 + 0x1ac),*(undefined4 *)(param_1 + 0x1a8),
                         *(undefined4 *)(param_1 + 500),local_34[3],local_58,param_1 + 0xc,0);
  }
  local_4 = 0xffffffff;
  if (iVar2 < 0) {
    FUN_008429d9();
  }
  else {
    local_38 = Ref<class_Buffer,class_Buffer>::vftable;
    if (local_34 != (int *)0x0) {
      (**(code **)(*local_34 + 4))(local_30,uVar1);
    }
  }
LAB_00862c24:
  ExceptionList = local_c;
  FUN_0045228a();
  return;
}

