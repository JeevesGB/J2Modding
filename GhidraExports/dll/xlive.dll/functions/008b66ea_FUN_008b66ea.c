// FUN_008b66ea at 008b66ea

undefined4 __thiscall FUN_008b66ea(int param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = *param_2;
  if ((iVar1 == 1) || (iVar1 == 3)) {
    iVar2 = *(int *)(param_1 + 0x14);
    if (iVar2 == 1) {
      if (iVar1 == 1) {
        uVar3 = FUN_008b6012();
        return uVar3;
      }
      FUN_008b5fc9();
    }
    else if (iVar2 == 2) {
      if (*(int *)(*(int *)(param_1 + 0x28) + 0x28) == 0) {
        FUN_008b614b();
      }
    }
    else if (iVar2 == 3) {
      FUN_008b6648();
    }
    else if (iVar2 == 4) {
      FUN_008b6374();
    }
  }
  else if ((iVar1 == 4) && (*(int *)(param_1 + 0x14) == 5)) {
    *param_3 = 1;
    uVar3 = FUN_008c398c(*(undefined4 *)(param_1 + 4));
    FUN_00945542(uVar3);
    iVar1 = *(int *)(param_1 + 0x24);
    *(undefined4 *)(iVar1 + 0x5c) = 0;
    *(undefined4 *)(iVar1 + 0x60) = 0;
  }
  return 0;
}

