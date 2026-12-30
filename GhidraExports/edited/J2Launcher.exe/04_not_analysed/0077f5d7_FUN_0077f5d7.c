// FUN_0077f5d7 at 0077f5d7

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

int FUN_0077f5d7(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if (((param_1 == (undefined4 *)0x0) || (iVar2 = FUN_00765e7c(*param_1), iVar2 <= param_2)) ||
     (param_2 < 0)) {
    iVar3 = 0;
  }
  else {
    uVar1 = *param_1;
    iVar3 = FUN_00765dea(uVar1,param_2);
    iVar2 = FUN_00765e7c(uVar1);
    param_1[1] = 1;
    if (param_2 != iVar2) {
      if (param_2 == 0) {
        iVar4 = *(int *)(iVar3 + 8) + -1;
      }
      else {
        iVar4 = FUN_00765e8b(uVar1,param_2 + -1);
        iVar4 = *(int *)(iVar4 + 8);
      }
      iVar5 = FUN_00765e8b(uVar1,param_2);
      if (iVar4 + 1 < *(int *)(iVar5 + 8)) {
        for (; param_2 < iVar2; param_2 = param_2 + 1) {
          iVar4 = FUN_00765e8b(uVar1,param_2);
          *(int *)(iVar4 + 8) = *(int *)(iVar4 + 8) + -1;
        }
      }
    }
  }
  return iVar3;
}

