// FUN_00844469 at 00844469

void __thiscall FUN_00844469(int param_1,int param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  int *local_3c;
  undefined **local_38;
  int *local_34;
  undefined1 local_30 [32];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_009d22ba;
  local_c = ExceptionList;
  local_10 = DAT_00a647e0 ^ (uint)&local_3c;
  uVar1 = DAT_00a647e0 ^ (uint)&stack0xffffffb8;
  ExceptionList = &local_c;
  if ((*(byte *)(param_2 + 0x20) & 2) != 0) {
    if (param_3 == (int *)0x0) goto LAB_00844579;
    local_3c = param_3;
    if (*(int *)(param_1 + 0x418c) == 0) {
      param_3 = (int *)0x0;
    }
    else {
      local_38 = Ref<class_Buffer,class_Buffer>::vftable;
      local_34 = (int *)0x0;
      local_30[0] = 0;
      local_4 = 0;
      iVar2 = FUN_0085b6aa(*(undefined4 *)(param_2 + 0x14),&local_38);
      if (iVar2 < 0) {
        local_4 = 0xffffffff;
        local_38 = Ref<class_Buffer,class_Buffer>::vftable;
        if (local_34 != (int *)0x0) {
          (**(code **)(*local_34 + 4))(local_30,uVar1);
        }
        goto LAB_00844579;
      }
      FUN_00843ff3(&local_38);
      param_3 = (int *)local_34[3];
      local_38 = Ref<class_Buffer,class_Buffer>::vftable;
      local_4 = 0xffffffff;
      (**(code **)(*local_34 + 4))(local_30);
    }
    *local_3c = (int)param_3;
  }
  if (param_3 != (int *)0x0) {
    FUN_008435e8(*(undefined4 *)(param_2 + 0x18),param_3);
  }
LAB_00844579:
  ExceptionList = local_c;
  FUN_0045228a();
  return;
}

