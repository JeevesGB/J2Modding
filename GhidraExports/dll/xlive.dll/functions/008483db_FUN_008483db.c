// FUN_008483db at 008483db

void __fastcall FUN_008483db(int param_1)

{
  uint uVar1;
  int iVar2;
  int *local_64;
  undefined **local_60;
  int *local_5c;
  undefined1 local_58 [32];
  undefined **ppuStack_38;
  int *piStack_34;
  undefined1 auStack_30 [32];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_009d2792;
  local_c = ExceptionList;
  local_10 = DAT_00a647e0 ^ (uint)&local_64;
  uVar1 = DAT_00a647e0 ^ (uint)&stack0xffffff8c;
  ExceptionList = &local_c;
  if (*(char *)(param_1 + 0x34) != '\0') {
    local_5c = (int *)FUN_00862cee(0x78);
    local_4 = 0;
    local_64 = local_5c;
    if (local_5c == (int *)0x0) {
      local_5c = (int *)0x0;
    }
    else {
      FUN_00845c13(uVar1);
      local_5c[0x1d] = 0;
      *local_5c = (int)RefCountedXAlloc<class_ReceiveContext>::vftable;
    }
    local_4 = 0xffffffff;
    local_60 = Ref<class_ReceiveContext,class_ReceiveContext>::vftable;
    local_58[0] = 0;
    if (local_5c != (int *)0x0) {
      (**(code **)*local_5c)(local_58);
    }
    local_4 = 1;
    if (local_5c != (int *)0x0) {
      ppuStack_38 = Ref<class_Buffer,class_Buffer>::vftable;
      piStack_34 = (int *)0x0;
      auStack_30[0] = 0;
      local_4._0_1_ = 2;
      local_4._1_3_ = 0;
      iVar2 = (**(code **)(*(int *)(param_1 + 0x430) + 4))
                        (*(undefined4 *)(param_1 + 0x38),&ppuStack_38);
      if (iVar2 < 0) {
        local_4 = CONCAT31(local_4._1_3_,1);
        ppuStack_38 = Ref<class_Buffer,class_Buffer>::vftable;
        if (piStack_34 != (int *)0x0) {
          (**(code **)(*piStack_34 + 4))(auStack_30);
        }
        local_4 = 0xffffffff;
        local_60 = Ref<class_ReceiveContext,class_ReceiveContext>::vftable;
        if (local_5c != (int *)0x0) {
          (**(code **)(*local_5c + 4))(local_58);
        }
      }
      else {
        FUN_00845983(param_1,piStack_34);
        iVar2 = FUN_00847ab5();
        if (iVar2 < 0) {
          FUN_00847501(1,&DAT_004365b0);
          local_4 = CONCAT31(local_4._1_3_,1);
          ppuStack_38 = Ref<class_Buffer,class_Buffer>::vftable;
          if (piStack_34 != (int *)0x0) {
            (**(code **)(*piStack_34 + 4))(auStack_30);
          }
          local_4 = 0xffffffff;
          local_60 = Ref<class_ReceiveContext,class_ReceiveContext>::vftable;
          if (local_5c != (int *)0x0) {
            (**(code **)(*local_5c + 4))(local_58);
          }
        }
        else {
          FUN_008465ce(&local_60);
          local_4 = CONCAT31(local_4._1_3_,1);
          ppuStack_38 = Ref<class_Buffer,class_Buffer>::vftable;
          if (piStack_34 != (int *)0x0) {
            (**(code **)(*piStack_34 + 4))(auStack_30);
          }
          local_4 = 0xffffffff;
          local_60 = Ref<class_ReceiveContext,class_ReceiveContext>::vftable;
          if (local_5c != (int *)0x0) {
            (**(code **)(*local_5c + 4))(local_58);
          }
        }
      }
    }
  }
  ExceptionList = local_c;
  FUN_0045228a();
  return;
}

