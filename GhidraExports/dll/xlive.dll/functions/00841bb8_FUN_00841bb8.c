// FUN_00841bb8 at 00841bb8

void FUN_00841bb8(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  uint uVar7;
  code *pcVar8;
  uint uVar9;
  uint local_d0;
  int *local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  int iStack_c0;
  undefined **ppuStack_bc;
  int *piStack_b8;
  undefined1 auStack_b4 [32];
  undefined **ppuStack_94;
  int *piStack_90;
  undefined1 auStack_8c [32];
  undefined1 auStack_6c [12];
  undefined **local_60;
  int *local_5c;
  undefined1 local_58 [32];
  undefined **ppuStack_38;
  int *piStack_34;
  undefined1 auStack_30 [32];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = -1;
  puStack_8 = &LAB_009d214e;
  local_c = ExceptionList;
  local_10 = DAT_00a647e0 ^ (uint)&local_d0;
  ExceptionList = &local_c;
  local_c4 = param_1;
  local_c8 = param_2;
  cVar2 = FUN_00842441(DAT_00a647e0 ^ (uint)&stack0xffffff20);
  if ((cVar2 == '\0') || (pcVar3 = (char *)FUN_00842434(), *pcVar3 != '\0')) {
    local_d0 = 0;
    iVar4 = FUN_0084248f();
    if (iVar4 != 0) {
      do {
        iVar4 = FUN_008424a2(local_d0);
        local_60 = Ref<class_TSServiceMgr,class_TSServiceMgr>::vftable;
        local_5c = (int *)0x0;
        local_58[0] = 0;
        local_4 = 0;
        if (iVar4 == 7) {
          piVar5 = (int *)FUN_00862cee(0x6c);
          local_4._0_1_ = 1;
          local_cc = piVar5;
          if (piVar5 == (int *)0x0) {
            piVar5 = (int *)0x0;
          }
          else {
            FUN_0085a7b1();
            piVar5[0x1a] = 0;
            *piVar5 = (int)RefCountedXAlloc<class_DedicatedConnectionQueue>::vftable;
          }
          piVar1 = local_5c;
          local_4 = (uint)local_4._1_3_ << 8;
          local_5c = piVar5;
          if (piVar5 != (int *)0x0) {
            (**(code **)*piVar5)(local_58);
          }
          if (piVar1 != (int *)0x0) {
            pcVar8 = *(code **)(*piVar1 + 4);
LAB_00841de0:
            (*pcVar8)(local_58);
          }
        }
        else if (iVar4 == 8) {
          piVar5 = (int *)FUN_00862cee(0x80);
          local_4._0_1_ = 2;
          local_cc = piVar5;
          if (piVar5 == (int *)0x0) {
            piVar5 = (int *)0x0;
          }
          else {
            FUN_0085a769();
            piVar5[0x1b] = 0;
            piVar5[0x1c] = 0;
            piVar5[0x1d] = 0;
            piVar5[0x1e] = 0;
            piVar5[0x1f] = 0;
            *piVar5 = (int)RefCountedXAlloc<class_TransactedServiceMgr>::vftable;
          }
          piVar1 = local_5c;
          local_4 = (uint)local_4._1_3_ << 8;
          local_5c = piVar5;
          if (piVar5 != (int *)0x0) {
            (**(code **)*piVar5)(local_58);
          }
          if (piVar1 != (int *)0x0) {
            (**(code **)(*piVar1 + 4))(local_58);
          }
        }
        else {
          piVar5 = (int *)FUN_00862cee(0x6c);
          local_4._0_1_ = 3;
          local_cc = piVar5;
          if (piVar5 == (int *)0x0) {
            piVar5 = (int *)0x0;
          }
          else {
            FUN_0085a769();
            piVar5[0x1a] = 0;
            *piVar5 = (int)RefCountedXAlloc<class_TSServiceMgr>::vftable;
          }
          piVar1 = local_5c;
          local_4 = (uint)local_4._1_3_ << 8;
          local_5c = piVar5;
          if (piVar5 != (int *)0x0) {
            (**(code **)*piVar5)(local_58);
          }
          if (piVar1 != (int *)0x0) {
            pcVar8 = *(code **)(*piVar1 + 4);
            goto LAB_00841de0;
          }
        }
        if (local_5c == (int *)0x0) goto LAB_0084201a;
        uVar6 = FUN_00842434();
        FUN_0085a274(iVar4,uVar6);
        ppuStack_94 = Ref<class_ProtocolQueue,class_ProtocolQueue>::vftable;
        piStack_90 = local_5c;
        auStack_8c[0] = 0;
        if (local_5c != (int *)0x0) {
          (**(code **)*local_5c)(auStack_8c);
        }
        local_4._0_1_ = 4;
        ppuStack_bc = Ref<class_ProtocolQueue,class_ProtocolQueue>::vftable;
        auStack_b4[0] = 0;
        iStack_c0 = iVar4;
        piStack_b8 = piStack_90;
        if (piStack_90 != (int *)0x0) {
          (**(code **)*piStack_90)(auStack_b4);
        }
        local_4._0_1_ = 5;
        FUN_00841aff(auStack_6c,&iStack_c0);
        local_4._0_1_ = 4;
        ppuStack_bc = Ref<class_ProtocolQueue,class_ProtocolQueue>::vftable;
        if (piStack_b8 != (int *)0x0) {
          (**(code **)(*piStack_b8 + 4))(auStack_b4);
        }
        local_4 = (uint)local_4._1_3_ << 8;
        ppuStack_94 = Ref<class_ProtocolQueue,class_ProtocolQueue>::vftable;
        if (piStack_90 != (int *)0x0) {
          (**(code **)(*piStack_90 + 4))(auStack_8c);
        }
        local_4 = -1;
        local_60 = Ref<class_TSServiceMgr,class_TSServiceMgr>::vftable;
        if (local_5c != (int *)0x0) {
          (**(code **)(*local_5c + 4))(local_58);
        }
        uVar9 = local_d0 + 1;
        local_d0 = uVar9;
        uVar7 = FUN_0084248f();
      } while (uVar9 < uVar7);
    }
    piStack_34 = (int *)FUN_00862cee(0x6c);
    local_4 = 6;
    local_cc = piStack_34;
    if (piStack_34 == (int *)0x0) {
      piStack_34 = (int *)0x0;
    }
    else {
      FUN_0085a61b();
      piStack_34[0x1a] = 0;
      *piStack_34 = (int)RefCountedXAlloc<class_ProtocolQueue>::vftable;
    }
    local_4 = 0xffffffff;
    ppuStack_38 = Ref<class_ProtocolQueue,class_ProtocolQueue>::vftable;
    auStack_30[0] = 0;
    if (piStack_34 != (int *)0x0) {
      (**(code **)*piStack_34)(auStack_30);
    }
    local_4 = 7;
    uVar6 = FUN_00842434();
    FUN_0085a274(0,uVar6);
    iStack_c0 = 0;
    ppuStack_bc = Ref<class_ProtocolQueue,class_ProtocolQueue>::vftable;
    piStack_b8 = piStack_34;
    auStack_b4[0] = 0;
    if (piStack_34 != (int *)0x0) {
      (**(code **)*piStack_34)(auStack_b4);
    }
    local_4._0_1_ = 8;
    FUN_00841aff(auStack_6c,&iStack_c0);
    local_4 = CONCAT31(local_4._1_3_,7);
    ppuStack_bc = Ref<class_ProtocolQueue,class_ProtocolQueue>::vftable;
    if (piStack_b8 != (int *)0x0) {
      (**(code **)(*piStack_b8 + 4))(auStack_b4);
    }
    local_4 = -1;
    ppuStack_38 = Ref<class_ProtocolQueue,class_ProtocolQueue>::vftable;
    if (piStack_34 != (int *)0x0) {
      (**(code **)(*piStack_34 + 4))(auStack_30);
    }
  }
LAB_0084201a:
  ExceptionList = local_c;
  FUN_0045228a();
  return;
}

