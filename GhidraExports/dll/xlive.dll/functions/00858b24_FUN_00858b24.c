// FUN_00858b24 at 00858b24

void FUN_00858b24(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *local_6c;
  int *local_68;
  undefined4 local_64;
  undefined **local_60;
  undefined4 *local_5c;
  undefined1 local_58 [32];
  undefined **ppuStack_38;
  int iStack_34;
  undefined1 auStack_30 [32];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_009d3874;
  local_c = ExceptionList;
  local_10 = DAT_00a647e0 ^ (uint)&local_6c;
  uVar1 = DAT_00a647e0 ^ (uint)&stack0xffffff88;
  ExceptionList = &local_c;
  local_64 = param_4;
  local_5c = (undefined4 *)FUN_00862cee(0xd0);
  local_4 = 0;
  local_6c = local_5c;
  if (local_5c == (undefined4 *)0x0) {
    local_5c = (undefined4 *)0x0;
  }
  else {
    FUN_00856d21(uVar1);
    local_5c[0x32] = 0;
    *local_5c = RefCountedXAlloc<class_FeedSetContextMessage>::vftable;
    local_5c[3] = RefCountedXAlloc<class_FeedSetContextMessage>::vftable;
    local_5c[4] = RefCountedXAlloc<class_FeedSetContextMessage>::vftable;
    local_5c[0x26] = RefCountedXAlloc<class_FeedSetContextMessage>::vftable;
  }
  local_4 = 0xffffffff;
  local_60 = Ref<class_FeedSetContextMessage,class_ITask>::vftable;
  local_58[0] = 0;
  if (local_5c != (undefined4 *)0x0) {
    (**(code **)local_5c[3])(local_58);
  }
  local_4 = 1;
  if (local_5c != (undefined4 *)0x0) {
    iVar2 = FUN_0084d65f(param_1,param_2,param_3);
    if (iVar2 < 0) {
      local_4 = 0xffffffff;
      local_60 = Ref<class_FeedSetContextMessage,class_ITask>::vftable;
      if (local_5c != (undefined4 *)0x0) {
        (**(code **)(local_5c[3] + 4))(local_58);
      }
    }
    else {
      local_6c = (undefined4 *)FUN_00862cee(0xf0);
      local_4._0_1_ = 2;
      if (local_6c == (undefined4 *)0x0) {
        iStack_34 = 0;
      }
      else {
        iStack_34 = FUN_00852b20();
      }
      local_4._0_1_ = 1;
      ppuStack_38 = Ref<class_TopologyLocateItemMessage,class_ITask>::vftable;
      auStack_30[0] = 0;
      if (iStack_34 != 0) {
        (*(code *)**(undefined4 **)(iStack_34 + 0xc))(auStack_30);
      }
      local_4._0_1_ = 3;
      if (iStack_34 == 0) {
        ppuStack_38 = Ref<class_TopologyLocateItemMessage,class_ITask>::vftable;
        local_4 = 0xffffffff;
        local_60 = Ref<class_FeedSetContextMessage,class_ITask>::vftable;
        if (local_5c != (undefined4 *)0x0) {
          (**(code **)(local_5c[3] + 4))(local_58);
        }
      }
      else {
        if (local_5c == (undefined4 *)0x0) {
          puVar3 = (undefined4 *)0x0;
        }
        else {
          puVar3 = local_5c + 3;
        }
        iVar2 = FUN_00849352(6,param_1,puVar3);
        if (-1 < iVar2) {
          if (iStack_34 == 0) {
            iVar2 = 0;
          }
          else {
            iVar2 = iStack_34 + 0xc;
          }
          iVar2 = (**(code **)(*local_68 + 0x6c))(0,iVar2);
          if (-1 < iVar2) {
            if (local_5c == (undefined4 *)0x0) {
              puVar3 = (undefined4 *)0x0;
            }
            else {
              puVar3 = local_5c + 3;
            }
            FUN_00840b75(puVar3);
            local_4 = CONCAT31(local_4._1_3_,1);
            FUN_00848f19();
            local_4 = 0xffffffff;
            FUN_0084da23();
            goto LAB_00858d68;
          }
        }
        local_4 = CONCAT31(local_4._1_3_,1);
        FUN_00848f19();
        local_4 = 0xffffffff;
        FUN_0084da23();
      }
    }
  }
LAB_00858d68:
  ExceptionList = local_c;
  FUN_0045228a();
  return;
}

