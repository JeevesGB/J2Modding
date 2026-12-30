// FUN_0076159b at 0076159b

void FUN_0076159b(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(param_1 + 8);
    iVar4 = 0;
    iVar2 = FUN_00765e7c(uVar1);
    if (0 < iVar2) {
      do {
        uVar3 = FUN_00765e8b(uVar1,iVar4);
        FUN_00761468(uVar3);
        FUN_00761444(uVar3);
        iVar4 = iVar4 + 1;
        iVar2 = FUN_00765e7c(uVar1);
      } while (iVar4 < iVar2);
    }
    FUN_00765e5c(uVar1);
    FUN_0076602c(*(undefined4 *)(param_1 + 4),FUN_0076156e);
    FUN_0076564d(4,param_1,param_1 + 0x34);
    if (*(int *)(param_1 + 0xc) != 0) {
      FUN_00765ad9(*(int *)(param_1 + 0xc));
    }
    FUN_0076374b(param_1);
  }
  return;
}

