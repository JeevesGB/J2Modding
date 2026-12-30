// FUN_008534de at 008534de

void __thiscall
FUN_008534de(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 *param_5)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 unaff_retaddr;
  undefined4 *local_40;
  undefined **ppuStack_3c;
  undefined4 *puStack_38;
  undefined1 auStack_34 [36];
  void *local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_009d3414;
  local_c = ExceptionList;
  local_10 = (void *)(DAT_00a647e0 ^ (uint)&local_40);
  ExceptionList = &local_c;
  local_40 = param_5;
  (**(code **)(*param_1 + 0x74))(6,DAT_00a647e0 ^ (uint)&stack0xffffffb4);
  puStack_38 = (undefined4 *)FUN_00862cee(0xb0);
  puStack_8 = (undefined1 *)0x0;
  local_40 = puStack_38;
  if (puStack_38 == (undefined4 *)0x0) {
    puStack_38 = (undefined4 *)0x0;
  }
  else {
    FUN_00844ed1();
    puStack_38[0x2a] = 0;
    *puStack_38 = RefCountedXAlloc<class_FeedSetPropertiesMessage>::vftable;
    puStack_38[3] = RefCountedXAlloc<class_FeedSetPropertiesMessage>::vftable;
    puStack_38[4] = RefCountedXAlloc<class_FeedSetPropertiesMessage>::vftable;
    puStack_38[0x26] = RefCountedXAlloc<class_FeedSetPropertiesMessage>::vftable;
  }
  puStack_8 = (undefined1 *)0xffffffff;
  ppuStack_3c = Ref<class_FeedSetPropertiesMessage,class_ITask>::vftable;
  auStack_34[0] = 0;
  if (puStack_38 != (undefined4 *)0x0) {
    (**(code **)puStack_38[3])(auStack_34);
  }
  puStack_8 = (undefined1 *)0x1;
  if (puStack_38 != (undefined4 *)0x0) {
    iVar1 = FUN_0084d76f(unaff_retaddr,param_2,param_3);
    if (-1 < iVar1) {
      if (puStack_38 == (undefined4 *)0x0) {
        puVar2 = (undefined4 *)0x0;
      }
      else {
        puVar2 = puStack_38 + 3;
      }
      iVar1 = (**(code **)(*param_1 + 0x6c))(6,puVar2);
      if (-1 < iVar1) {
        if (puStack_38 == (undefined4 *)0x0) {
          puVar2 = (undefined4 *)0x0;
        }
        else {
          puVar2 = puStack_38 + 3;
        }
        FUN_00840b75(puVar2);
        puStack_8 = (undefined1 *)0xffffffff;
        ppuStack_3c = Ref<class_FeedSetPropertiesMessage,class_ITask>::vftable;
        if (puStack_38 != (undefined4 *)0x0) {
          (**(code **)(puStack_38[3] + 4))(auStack_34);
        }
        goto LAB_00853657;
      }
    }
    puStack_8 = (undefined1 *)0xffffffff;
    ppuStack_3c = Ref<class_FeedSetPropertiesMessage,class_ITask>::vftable;
    if (puStack_38 != (undefined4 *)0x0) {
      (**(code **)(puStack_38[3] + 4))(auStack_34);
    }
  }
LAB_00853657:
  ExceptionList = local_10;
  FUN_0045228a();
  return;
}

