// FUN_0055aee0 at 0055aee0

int __thiscall FUN_0055aee0(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = param_2;
  if (param_2 < *(uint *)(param_1 + 8)) {
    iVar3 = FUN_0055ae54(param_3,&param_2);
    if (-1 < iVar3) {
      iVar1 = *(int *)(uVar2 * 4 + *(int *)(param_1 + 4));
      if (iVar1 != 0) {
        FUN_005431b5(iVar1);
      }
      *(uint *)(uVar2 * 4 + *(int *)(param_1 + 4)) = param_2;
    }
  }
  else {
    iVar3 = -0x7ff8ffa9;
  }
  return iVar3;
}

