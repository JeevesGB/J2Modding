// FUN_007bd0d5 at 007bd0d5

int FUN_007bd0d5(int param_1,int param_2,int param_3,code *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  if (param_2 == 0) {
    iVar1 = 0;
  }
  else {
    iVar4 = 0;
    iVar2 = FUN_00765e7c(param_2);
    iVar1 = param_3;
    if (0 < iVar2) {
      do {
        uVar3 = FUN_00765e8b(param_2,iVar4);
        if (param_4 == (code *)0x0) {
          iVar2 = (**(code **)(*(int *)(param_1 + 8) + 0x4c))(uVar3,iVar1);
        }
        else {
          iVar2 = (*param_4)();
        }
        iVar1 = iVar1 + iVar2;
        iVar4 = iVar4 + 1;
        iVar2 = FUN_00765e7c(param_2);
      } while (iVar4 < iVar2);
    }
    iVar1 = iVar1 - param_3;
  }
  return iVar1;
}

