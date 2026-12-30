// FUN_007730e1 at 007730e1

undefined4 FUN_007730e1(int *param_1,uint param_2)

{
  undefined4 uVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  
  if (param_2 == 0) {
    return 1;
  }
  iVar4 = param_1[1];
  if (iVar4 == 0) {
    uVar1 = FUN_0076b0cc(param_1,param_2);
  }
  else if (param_1[3] == 0) {
    if (*(int *)(*param_1 + -4 + iVar4 * 4) == -1) {
      piVar2 = param_1;
      if (param_1[2] < iVar4 + 1) {
        piVar2 = (int *)FUN_0076afcd(param_1,iVar4 + 1);
      }
      if (piVar2 == (int *)0x0) {
        return 0;
      }
    }
    iVar4 = 0;
    while( true ) {
      uVar3 = param_2;
      if (iVar4 < param_1[1]) {
        uVar3 = *(int *)(*param_1 + iVar4 * 4) + param_2;
      }
      *(uint *)(*param_1 + iVar4 * 4) = uVar3;
      if (param_2 <= uVar3) break;
      param_2 = 1;
      iVar4 = iVar4 + 1;
    }
    if (param_1[1] <= iVar4) {
      param_1[1] = param_1[1] + 1;
    }
    uVar1 = 1;
  }
  else {
    param_1[3] = 0;
    uVar1 = FUN_0077317e(param_1,param_2);
    if (param_1[1] != 0) {
      param_1[3] = (uint)(param_1[3] == 0);
    }
  }
  return uVar1;
}

