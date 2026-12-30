// FUN_0085562d at 0085562d

void __thiscall FUN_0085562d(int param_1,int *param_2,int param_3)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int *local_c8;
  int *piStack_c4;
  undefined1 auStack_c0 [56];
  undefined **local_88;
  int *local_84;
  undefined1 local_80 [32];
  undefined **ppuStack_60;
  int *piStack_5c;
  undefined1 auStack_58 [32];
  undefined **ppuStack_38;
  int *piStack_34;
  undefined1 auStack_30 [32];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_009d3500;
  local_c = ExceptionList;
  local_10 = DAT_00a647e0 ^ (uint)&local_c8;
  uVar3 = DAT_00a647e0 ^ (uint)&stack0xffffff28;
  ExceptionList = &local_c;
  local_c8 = param_2;
  local_88 = Ref<class_TSConnection,class_IByteSource>::vftable;
  local_84 = (int *)0x0;
  local_80[0] = 0;
  local_4 = 0;
  FUN_00862513(&local_88);
  if (((local_84 == (int *)0x0) || (cVar2 = (**(code **)(*param_2 + 0x18))(uVar3), cVar2 != '\0'))
     || (cVar2 = FUN_00859bc9(local_84), cVar2 == '\0')) {
    cVar2 = FUN_00862469();
    if (cVar2 == '\0') {
      local_4 = 0xffffffff;
      local_88 = Ref<class_TSConnection,class_IByteSource>::vftable;
      if (local_84 != (int *)0x0) {
        (**(code **)(*local_84 + 4))(local_80);
      }
      goto LAB_00855a68;
    }
    ppuStack_60 = Ref<class_ISocketData,class_ISocketData>::vftable;
    piStack_5c = (int *)0x0;
    auStack_58[0] = 0;
    local_4._0_1_ = 1;
    if (param_1 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = param_1 + 0x10;
    }
    iVar7 = **(int **)(param_1 + 0x68);
    uVar4 = (**(code **)(**(int **)(param_1 + 0x1c8) + 0xc))(&ppuStack_60,iVar5);
    uVar4 = FUN_00859bde(uVar4);
    iVar5 = (**(code **)(iVar7 + 0xc))(param_3 + 0x3d,uVar4);
    if (iVar5 != 0) {
      local_4 = (uint)local_4._1_3_ << 8;
      ppuStack_60 = Ref<class_ISocketData,class_ISocketData>::vftable;
      if (piStack_5c != (int *)0x0) {
        (**(code **)(*piStack_5c + 4))(auStack_58);
      }
      local_4 = 0xffffffff;
      local_88 = Ref<class_TSConnection,class_IByteSource>::vftable;
      if (local_84 != (int *)0x0) {
        (**(code **)(*local_84 + 4))(local_80);
      }
      goto LAB_00855a68;
    }
    piVar6 = (int *)FUN_00862cee(0x484);
    local_4._0_1_ = 2;
    piStack_c4 = piVar6;
    if (piVar6 == (int *)0x0) {
      piVar6 = (int *)0x0;
    }
    else {
      FUN_0084710f();
      piVar6[0x120] = 0;
      *piVar6 = (int)RefCountedXAlloc<class_TSConnection>::vftable;
      piVar6[1] = (int)RefCountedXAlloc<class_TSConnection>::vftable;
    }
    piVar1 = local_84;
    local_4 = CONCAT31(local_4._1_3_,1);
    local_84 = piVar6;
    if (piVar6 != (int *)0x0) {
      (**(code **)*piVar6)(local_80);
    }
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))(local_80);
    }
    piVar6 = piStack_5c;
    if (local_84 == (int *)0x0) {
      local_4 = local_4 & 0xffffff00;
      ppuStack_60 = Ref<class_ISocketData,class_ISocketData>::vftable;
      if (piStack_5c != (int *)0x0) {
        (**(code **)(*piStack_5c + 4))(auStack_58);
      }
      local_4 = 0xffffffff;
      local_88 = Ref<class_TSConnection,class_IByteSource>::vftable;
      if (local_84 != (int *)0x0) {
        (**(code **)(*local_84 + 4))(local_80);
      }
      goto LAB_00855a68;
    }
    iVar5 = param_1 + 0x148;
    iVar7 = param_1 + 0x100;
    uVar4 = (**(code **)(*local_c8 + 0x18))(iVar7,iVar5);
    iVar5 = FUN_008473e4(piVar6,*(undefined2 *)(param_3 + 0x5e),*(undefined4 *)(param_1 + 0x34),
                         *(undefined4 *)(param_1 + 0x38),*(undefined4 *)(param_1 + 0x3c),
                         *(undefined4 *)(param_1 + 0x40),param_1 + 0x54,uVar4,iVar7,iVar5);
    if (iVar5 < 0) {
      local_4 = (uint)local_4._1_3_ << 8;
      ppuStack_60 = Ref<class_ISocketData,class_ISocketData>::vftable;
      if (piStack_5c != (int *)0x0) {
        (**(code **)(*piStack_5c + 4))(auStack_58);
      }
      local_4 = 0xffffffff;
      local_88 = Ref<class_TSConnection,class_IByteSource>::vftable;
      if (local_84 != (int *)0x0) {
        (**(code **)(*local_84 + 4))(local_80);
      }
      goto LAB_00855a68;
    }
    ppuStack_38 = Ref<class_ITransportBaseProtocol,class_ITransportBaseProtocol>::vftable;
    piStack_34 = (int *)0x0;
    auStack_30[0] = 0;
    local_4._0_1_ = 3;
    (**(code **)(**(int **)(param_1 + 0x1c8) + 8))(&ppuStack_38);
    FUN_0084699e(piStack_34);
    FUN_00862488(local_84);
    piStack_c4 = local_84;
    uVar4 = FUN_00850e68(&piStack_c4,&local_88);
    local_4._0_1_ = 4;
    FUN_00854d2e(auStack_c0,uVar4);
    local_4._0_1_ = 3;
    FUN_00851e03();
    local_4._0_1_ = 1;
    ppuStack_38 = Ref<class_ITransportBaseProtocol,class_ITransportBaseProtocol>::vftable;
    if (piStack_34 != (int *)0x0) {
      (**(code **)(*piStack_34 + 4))(auStack_30);
    }
    local_4 = (uint)local_4._1_3_ << 8;
    ppuStack_60 = Ref<class_ISocketData,class_ISocketData>::vftable;
    if (piStack_5c != (int *)0x0) {
      (**(code **)(*piStack_5c + 4))(auStack_58);
    }
  }
  FUN_00859cb8(local_84);
  local_4 = 0xffffffff;
  local_88 = Ref<class_TSConnection,class_IByteSource>::vftable;
  if (local_84 != (int *)0x0) {
    (**(code **)(*local_84 + 4))(local_80);
  }
LAB_00855a68:
  ExceptionList = local_c;
  FUN_0045228a();
  return;
}

