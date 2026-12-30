// FUN_00861fcc at 00861fcc

void __fastcall FUN_00861fcc(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *local_64;
  undefined **local_60;
  undefined4 *local_5c;
  undefined1 local_58 [32];
  undefined **ppuStack_38;
  int *piStack_34;
  undefined1 auStack_30 [32];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_009d47b0;
  local_c = ExceptionList;
  local_10 = DAT_00a647e0 ^ (uint)&local_64;
  uVar1 = DAT_00a647e0 ^ (uint)&stack0xffffff8c;
  ExceptionList = &local_c;
  local_5c = (undefined4 *)FUN_00862cee(0xd8);
  local_4 = 0;
  local_64 = local_5c;
  if (local_5c == (undefined4 *)0x0) {
    local_5c = (undefined4 *)0x0;
  }
  else {
    FUN_00850443(uVar1);
    local_5c[0x34] = 0;
    *local_5c = RefCountedXAlloc<class_NotificationStartMessage>::vftable;
    local_5c[3] = RefCountedXAlloc<class_NotificationStartMessage>::vftable;
    local_5c[4] = RefCountedXAlloc<class_NotificationStartMessage>::vftable;
  }
  local_4 = 0xffffffff;
  local_60 = Ref<class_NotificationStartMessage,class_ITask>::vftable;
  local_58[0] = 0;
  if (local_5c != (undefined4 *)0x0) {
    (**(code **)local_5c[3])(local_58);
  }
  local_4 = 1;
  if (local_5c != (undefined4 *)0x0) {
    iVar2 = FUN_00850821(&LAB_00861fbb,param_1);
    if (-1 < iVar2) {
      if (local_5c == (undefined4 *)0x0) {
        puVar3 = (undefined4 *)0x0;
      }
      else {
        puVar3 = local_5c + 3;
      }
      iVar2 = FUN_00860f2e(0,puVar3,0);
      if (iVar2 < 0) {
        local_4 = 0xffffffff;
        local_60 = Ref<class_NotificationStartMessage,class_ITask>::vftable;
        if (local_5c != (undefined4 *)0x0) {
          (**(code **)(local_5c[3] + 4))(local_58);
        }
        goto LAB_0086218f;
      }
      FUN_0085035a(&local_60);
      *(undefined4 *)(param_1 + 0x30) = 0;
      ppuStack_38 = Ref<class_TickerStringTable,class_TickerStringTable>::vftable;
      piStack_34 = (int *)0x0;
      auStack_30[0] = 0;
      local_4 = CONCAT31(local_4._1_3_,2);
      FUN_00860a02(&ppuStack_38);
      if (((char)piStack_34[1] == '\0') && (piStack_34[2] == 0)) {
        FUN_00862c43(0xffffffff,1,0,0x80,piStack_34 + 3,piStack_34 + 4,piStack_34 + 0x8184,0,
                     piStack_34 + 2);
      }
      local_4 = CONCAT31(local_4._1_3_,1);
      ppuStack_38 = Ref<class_TickerStringTable,class_TickerStringTable>::vftable;
      if (piStack_34 != (int *)0x0) {
        (**(code **)(*piStack_34 + 4))(auStack_30);
      }
    }
    local_60 = Ref<class_NotificationStartMessage,class_ITask>::vftable;
    local_4 = 0xffffffff;
    if (local_5c != (undefined4 *)0x0) {
      (**(code **)(local_5c[3] + 4))(local_58);
    }
  }
LAB_0086218f:
  ExceptionList = local_c;
  FUN_0045228a();
  return;
}

