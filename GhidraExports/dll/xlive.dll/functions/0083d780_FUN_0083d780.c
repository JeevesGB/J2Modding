// FUN_0083d780 at 0083d780

void FUN_0083d780(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9,int param_10)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 local_78;
  int local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  int iStack_64;
  undefined **ppuStack_60;
  int *piStack_5c;
  undefined1 auStack_58 [32];
  undefined **ppuStack_38;
  int *piStack_34;
  undefined1 auStack_30 [32];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  iStack_4 = -1;
  puStack_8 = &LAB_009d1de5;
  local_c = ExceptionList;
  local_10 = DAT_00a647e0 ^ (uint)&local_78;
  ExceptionList = &local_c;
  local_68 = param_7;
  local_74 = param_10;
  local_78 = param_6;
  local_70 = param_8;
  local_6c = param_9;
  if (((DAT_00a63f48 == (int *)0x0) ||
      (cVar3 = (**(code **)(*DAT_00a63f48 + 0xb0))(DAT_00a647e0 ^ (uint)&stack0xffffff78),
      cVar3 == '\0')) || (cVar3 = (**(code **)(*DAT_00a63f48 + 0x18))(), cVar3 != '\0')) {
    piStack_34 = (int *)FUN_00862cee(0xc);
    if (piStack_34 == (int *)0x0) {
      piStack_34 = (int *)0x0;
    }
    else {
      piStack_34[2] = 0;
      *piStack_34 = (int)RefCountedXAlloc<class_XtsProtocolFactoryV2>::vftable;
    }
    ppuStack_38 = Ref<class_XtsProtocolFactoryV2,class_XtsProtocolFactoryV2>::vftable;
    auStack_30[0] = 0;
    if (piStack_34 != (int *)0x0) {
      (**(code **)*piStack_34)(auStack_30);
    }
    iStack_4 = 0;
    if (piStack_34 != (int *)0x0) {
      piStack_34[1] = param_2;
      if (DAT_00a63f48 == (int *)0x0) {
        iStack_64 = FUN_00862cee(0x14);
        iStack_4._0_1_ = 1;
        if (iStack_64 == 0) {
          uVar4 = 0;
        }
        else {
          uVar4 = FUN_0083cd51();
        }
        iStack_4 = (uint)iStack_4._1_3_ << 8;
        FUN_00840f8a(uVar4);
      }
      ppuStack_60 = Ref<class_TSTransportClient,class_IPumpable>::vftable;
      piStack_5c = (int *)0x0;
      auStack_58[0] = 0;
      iStack_4._0_1_ = 2;
      iVar5 = FUN_00841096(param_1,param_3,param_4,param_5,local_78,local_68,local_70,piStack_34,0,
                           local_6c,&ppuStack_60);
      iVar2 = local_74;
      if (iVar5 < 0) {
        iStack_4 = (uint)iStack_4._1_3_ << 8;
        ppuStack_60 = Ref<class_TSTransportClient,class_IPumpable>::vftable;
        if (piStack_5c != (int *)0x0) {
          (**(code **)(*piStack_5c + 4))(auStack_58);
        }
        iStack_4 = -1;
        ppuStack_38 = Ref<class_XtsProtocolFactoryV2,class_XtsProtocolFactoryV2>::vftable;
        if (piStack_34 != (int *)0x0) {
          (**(code **)(*piStack_34 + 4))(auStack_30);
        }
      }
      else {
        piVar1 = *(int **)(local_74 + 4);
        *(int **)(local_74 + 4) = piStack_5c;
        if (piStack_5c != (int *)0x0) {
          (**(code **)*piStack_5c)(local_74 + 8);
        }
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))(iVar2 + 8);
        }
        iStack_4 = (uint)iStack_4._1_3_ << 8;
        ppuStack_60 = Ref<class_TSTransportClient,class_IPumpable>::vftable;
        if (piStack_5c != (int *)0x0) {
          (**(code **)(*piStack_5c + 4))(auStack_58);
        }
        iStack_4 = -1;
        ppuStack_38 = Ref<class_XtsProtocolFactoryV2,class_XtsProtocolFactoryV2>::vftable;
        if (piStack_34 != (int *)0x0) {
          (**(code **)(*piStack_34 + 4))(auStack_30);
        }
      }
    }
  }
  ExceptionList = local_c;
  FUN_0045228a();
  return;
}

