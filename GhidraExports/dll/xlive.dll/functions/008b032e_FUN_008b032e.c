// FUN_008b032e at 008b032e

undefined4 __thiscall FUN_008b032e(int param_1,int *param_2,undefined4 *param_3)

{
  undefined1 uVar1;
  int iVar2;
  void *_Dst;
  undefined4 uVar3;
  
  *param_3 = 1;
  iVar2 = *(int *)(param_1 + 0x38);
  if (iVar2 == 2) {
    if (*param_2 == 0) {
      uVar3 = 0;
      uVar1 = FUN_008aeac8(0);
      iVar2 = FUN_009cf4e3(uVar1,uVar3);
      if (iVar2 == 0) {
        uVar3 = FUN_0094a43a(*(undefined4 *)(param_1 + 4),0x10,100);
        return uVar3;
      }
      _Dst = (void *)(*(int *)(param_1 + 8) + 0xc0);
      memset(_Dst,0,0x704);
      FUN_008a8014(*(undefined4 *)(param_1 + 4),0,_Dst,0,0);
      return 0;
    }
  }
  else if (iVar2 == 3) {
    if (*param_2 == 0) {
      FUN_008af431(*(undefined4 *)(param_1 + 4),2,0,0);
      return 0;
    }
  }
  else if (iVar2 == 4) {
    *(undefined4 *)(param_1 + 0x38) = 0;
    if (*param_2 == 0) {
      FUN_008af2c1(*(undefined4 *)(*(int *)(param_1 + 8) + 0x830));
    }
    (**(code **)(**(int **)(param_1 + 0x14) + 8))();
  }
  else {
    if (iVar2 == 5) {
      return 0;
    }
    if (iVar2 == 6) {
      if (*(int *)(param_1 + 0x2c) != 0) {
        FUN_0093c616(*(undefined4 *)(param_1 + 4),*(int *)(param_1 + 0x2c),0xfd);
        return 0;
      }
      iVar2 = *(int *)(param_1 + 8);
      *(undefined4 *)(iVar2 + 0x5c) = 0;
      *(undefined4 *)(iVar2 + 0x60) = 0;
      return 0;
    }
  }
  FUN_008affd6();
  return 0;
}

