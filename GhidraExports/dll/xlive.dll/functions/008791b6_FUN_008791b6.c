// FUN_008791b6 at 008791b6

int __thiscall FUN_008791b6(int *param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  uVar1 = FUN_0094552b(L"XuiButton");
  iVar2 = FUN_0093eb31(param_2,uVar1);
  if (iVar2 == 0) {
    *param_3 = 0;
  }
  else {
    iVar3 = (**(code **)(*param_1 + 8))(param_2,param_3);
    if (iVar3 < 0) {
      iVar3 = 0;
    }
    else {
      iVar2 = FUN_00879162(param_2);
      if ((iVar2 != 0) && (iVar2 = *(int *)(iVar2 + 0x18), iVar2 != 0)) {
        iVar3 = param_1[0x1c];
        iVar4 = param_1[1];
        FUN_00875ebc(iVar4,param_2,iVar2,iVar3);
        iVar3 = FUN_008763bf(iVar4,param_2,iVar2,iVar3);
        if (-1 < iVar3) {
          *param_3 = 1;
        }
      }
    }
  }
  return iVar3;
}

