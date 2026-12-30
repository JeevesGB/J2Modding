// FUN_0084776e at 0084776e

void __thiscall FUN_0084776e(int param_1,undefined4 param_2,int param_3,int *param_4)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  DWORD DVar4;
  undefined **ppuStack_38;
  int *piStack_34;
  undefined1 auStack_30 [32];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_009d26f0;
  local_c = ExceptionList;
  local_10 = DAT_00a647e0 ^ (uint)&ppuStack_38;
  uVar2 = DAT_00a647e0 ^ (uint)&stack0xffffffb8;
  ExceptionList = &local_c;
  if (param_3 == 0) {
    *param_4 = 0;
  }
  else {
    iVar3 = FUN_004d4cd1(*(undefined4 *)(param_1 + 0x370),param_2,param_3,0);
    if (iVar3 == 0) {
      if (*(int *)(param_1 + 0xc) != 3) {
        *(undefined4 *)(param_1 + 0xc) = 3;
        FUN_00846e78();
        piVar1 = *(int **)(param_1 + 0x380);
        *(undefined4 *)(param_1 + 0x380) = 0;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))(param_1 + 900);
        }
        (**(code **)(*DAT_00a63f48 + 0x78))(*(undefined2 *)(param_1 + 0x248));
      }
    }
    else if (iVar3 == -1) {
      DVar4 = GetLastError();
      if ((DVar4 < 0x2733) || ((0x2734 < DVar4 && (DVar4 != 0x2747)))) {
        FUN_00847501(1,&DAT_004365b0);
      }
      else {
        *param_4 = 0;
      }
    }
    else {
      DVar4 = GetTickCount();
      *(DWORD *)(param_1 + 0x36c) = DVar4;
      *param_4 = iVar3;
      piStack_34 = (int *)(**(code **)(*DAT_00a63f48 + 0x8c))(uVar2);
      ppuStack_38 = Ref<class_INetworkEventHandler,class_INetworkEventHandler>::vftable;
      auStack_30[0] = 0;
      if (piStack_34 != (int *)0x0) {
        (**(code **)*piStack_34)(auStack_30);
      }
      uStack_4 = 0;
      if (piStack_34 != (int *)0x0) {
        (**(code **)(*piStack_34 + 0xc))(*(undefined4 *)(param_1 + 0x370),param_2,iVar3);
      }
      uStack_4 = 0xffffffff;
      ppuStack_38 = Ref<class_INetworkEventHandler,class_INetworkEventHandler>::vftable;
      if (iVar3 == param_3) {
        if (piStack_34 != (int *)0x0) {
          (**(code **)(*piStack_34 + 4))(auStack_30);
        }
      }
      else if (piStack_34 != (int *)0x0) {
        (**(code **)(*piStack_34 + 4))(auStack_30);
      }
    }
  }
  ExceptionList = local_c;
  FUN_0045228a();
  return;
}

