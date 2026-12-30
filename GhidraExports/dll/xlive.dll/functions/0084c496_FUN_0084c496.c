// FUN_0084c496 at 0084c496

void __thiscall
FUN_0084c496(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int *local_74;
  undefined1 auStack_70 [16];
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
  puStack_8 = &LAB_009d2c2e;
  local_c = ExceptionList;
  local_10 = DAT_00a647e0 ^ (uint)&local_74;
  uVar1 = DAT_00a647e0 ^ (uint)&stack0xffffff7c;
  ExceptionList = &local_c;
  iVar2 = FUN_0084c258(param_4,param_5,param_6,0,0,0,0,0,0);
  if (-1 < iVar2) {
    *(undefined4 *)(param_1 + 0x1a0) = 0;
    *(undefined4 *)(param_1 + 0x1a8) = param_7;
    *(undefined4 *)(param_1 + 0x1ac) = param_3;
    *(undefined4 *)(param_1 + 0x1e8) = param_8;
    local_5c = (int *)FUN_00862cee(0x54);
    local_4 = 0;
    local_74 = local_5c;
    if (local_5c == (int *)0x0) {
      local_5c = (int *)0x0;
    }
    else {
      FUN_0085c855(uVar1);
      local_5c[0x14] = 0;
      *local_5c = (int)RefCountedXAlloc<class_TransactionLogEntry>::vftable;
    }
    local_4 = 0xffffffff;
    local_60 = Ref<class_TransactionLogEntry,class_TransactionLogEntry>::vftable;
    local_58[0] = 0;
    if (local_5c != (int *)0x0) {
      (**(code **)*local_5c)(local_58);
    }
    local_4 = 1;
    if (local_5c != (int *)0x0) {
      iVar2 = FUN_0085c8af(*(undefined4 *)(param_1 + 0x1ac),*(undefined4 *)(param_1 + 0x1a8),
                           *(undefined4 *)(param_1 + 0x130));
      if (iVar2 < 0) {
        local_4 = 0xffffffff;
        local_60 = Ref<class_TransactionLogEntry,class_TransactionLogEntry>::vftable;
        if (local_5c != (int *)0x0) {
          (**(code **)(*local_5c + 4))(local_58);
        }
      }
      else {
        puVar3 = (undefined4 *)FUN_0085c7da(auStack_70);
        FUN_00844fbb(*puVar3,puVar3[1],puVar3[2],puVar3[3]);
        puVar3 = (undefined4 *)FUN_0085c7da(auStack_70);
        *(undefined4 *)(param_1 + 0x1b0) = *puVar3;
        *(undefined4 *)(param_1 + 0x1b4) = puVar3[1];
        *(undefined4 *)(param_1 + 0x1b8) = puVar3[2];
        *(undefined4 *)(param_1 + 0x1bc) = puVar3[3];
        piStack_34 = (int *)FUN_00862cee(0x48);
        local_4._0_1_ = 2;
        local_74 = piStack_34;
        if (piStack_34 == (int *)0x0) {
          piStack_34 = (int *)0x0;
        }
        else {
          FUN_0084ab20();
          piStack_34[0x11] = 0;
          *piStack_34 = (int)RefCountedXAlloc<class_MessageWriteContext>::vftable;
        }
        local_4._0_1_ = 1;
        ppuStack_38 = Ref<class_MessageWriteContext,class_MessageWriteContext>::vftable;
        auStack_30[0] = 0;
        if (piStack_34 != (int *)0x0) {
          (**(code **)*piStack_34)(auStack_30);
        }
        local_4._0_1_ = 3;
        if (piStack_34 == (int *)0x0) {
          ppuStack_38 = Ref<class_MessageWriteContext,class_MessageWriteContext>::vftable;
          local_4 = 0xffffffff;
          local_60 = Ref<class_TransactionLogEntry,class_TransactionLogEntry>::vftable;
          if (local_5c != (int *)0x0) {
            (**(code **)(*local_5c + 4))(local_58);
          }
        }
        else {
          FUN_0084a640(2,param_1);
          FUN_00853b32(*(undefined4 *)(param_1 + 0x1ac),local_5c,piStack_34);
          local_4 = CONCAT31(local_4._1_3_,1);
          FUN_00849f31();
          local_4 = 0xffffffff;
          FUN_00849e76();
        }
      }
    }
  }
  ExceptionList = local_c;
  FUN_0045228a();
  return;
}

