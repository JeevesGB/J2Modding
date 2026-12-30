// FUN_00776d64 at 00776d64

undefined4 FUN_00776d64(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  
  iVar1 = FUN_0077687d(0,param_1,param_2,param_3,param_4);
  uVar2 = 0;
  if (iVar1 != 0) {
    if (*(int *)(param_1 + 0xc) == 0) {
      uVar2 = 1;
    }
    else {
      pcVar3 = FUN_00770243;
      if (*(int *)(param_3 + 0xc) == 0) {
        pcVar3 = FUN_007702eb;
      }
      uVar2 = (*pcVar3)(param_1,param_1,param_3);
    }
  }
  return uVar2;
}

