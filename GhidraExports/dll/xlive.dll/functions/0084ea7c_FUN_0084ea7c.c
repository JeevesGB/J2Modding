// FUN_0084ea7c at 0084ea7c

void __thiscall FUN_0084ea7c(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined ***pppuVar5;
  undefined **ppuStack_38;
  undefined4 uStack_34;
  undefined1 uStack_30;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_009d4255;
  local_c = ExceptionList;
  local_10 = DAT_00a647e0 ^ (uint)&ppuStack_38;
  ExceptionList = &local_c;
  iVar2 = *(int *)(param_1 + 8);
  if (iVar2 == 0) {
    iVar2 = (**(code **)(*(int *)(param_1 + -0x10) + 8))
                      (param_2,DAT_00a647e0 ^ (uint)&stack0xffffffb8);
    if (iVar2 == 0) {
      iVar2 = param_1 + 0x40;
      uVar4 = FUN_00845026(iVar2);
      iVar2 = FUN_0085b6aa(uVar4,iVar2);
      if (-1 < iVar2) {
        *(undefined4 *)(param_1 + -0xc) = *(undefined4 *)(*(int *)(param_1 + 0x44) + 0xc);
        *(undefined4 *)(param_1 + -8) = *(undefined4 *)(*(int *)(param_1 + 0x44) + 4);
        *(undefined4 *)(param_1 + 8) = 1;
      }
    }
  }
  else if (iVar2 == 1) {
    iVar2 = (**(code **)(*(int *)(param_1 + -0x10) + 8))(param_2);
    if (iVar2 == 0) {
      iVar2 = FUN_00845026();
      iVar3 = FUN_0085d05c();
      if (iVar2 != iVar3) {
        ppuStack_38 = Ref<class_Buffer,class_Buffer>::vftable;
        uStack_34 = 0;
        uStack_30 = 0;
        pppuVar5 = &ppuStack_38;
        uStack_4 = 0;
        uVar4 = FUN_0085d05c(pppuVar5);
        iVar2 = FUN_0085b6aa(uVar4,pppuVar5);
        if ((iVar2 < 0) ||
           (iVar2 = FUN_0085d13e(*(undefined4 *)(*(int *)(param_1 + 0x44) + 0xc),
                                 *(undefined4 *)(*(int *)(param_1 + 0x44) + 4),uStack_34), iVar2 < 0
           )) {
          uStack_4 = 0xffffffff;
          FUN_008429d9();
          goto LAB_0084ec37;
        }
        FUN_00842bf2(&ppuStack_38);
        uStack_4 = 0xffffffff;
        FUN_008429d9();
      }
      uVar1 = *(uint *)(*(int *)(param_1 + 0x44) + 4);
      if (*(uint *)(param_1 + 4) <= uVar1) {
        *(uint *)(param_1 + 0x3c) = uVar1 - *(uint *)(param_1 + 4);
        *(undefined4 *)(param_1 + 4) = 0;
        *(undefined4 *)(param_1 + 8) = 2;
      }
    }
  }
  else if (iVar2 == 2) {
    if (param_1 == 0x10) {
      iVar2 = 0;
    }
    else {
      iVar2 = param_1 + -4;
    }
    iVar2 = (**(code **)(**(int **)(param_1 + 0x10) + 8))(iVar2,*(undefined4 *)(param_1 + 0x3c));
    if ((iVar2 == 0) && (*(int *)(param_1 + 0x3c) == 0)) {
      *(int *)(param_1 + -0xc) = param_1 + 0x34;
      *(undefined4 *)(param_1 + -8) = 8;
      *(undefined4 *)(param_1 + 8) = 0;
    }
  }
LAB_0084ec37:
  ExceptionList = local_c;
  FUN_0045228a();
  return;
}

