// FUN_00959ae5 at 00959ae5

int __thiscall
FUN_00959ae5(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int local_10 [2];
  undefined1 local_8 [4];
  
  local_10[0] = *(int *)(param_1 + 4);
  local_10[1] = *(undefined4 *)(param_1 + 8);
  uVar3 = 0;
  do {
    iVar1 = local_10[uVar3];
    if (iVar1 != 0) {
      iVar2 = FUN_009391b1(iVar1,local_8);
      if (iVar2 < 0) {
        return iVar2;
      }
      FUN_00953ea0(iVar1,param_4,param_5,0);
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 2);
  return 0;
}

