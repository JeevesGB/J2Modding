// FUN_0077003b at 0077003b

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_0077003b(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int *piVar7;
  
  piVar6 = param_3;
  piVar7 = param_2;
  if (param_2[1] < param_3[1]) {
    param_3 = param_2;
    piVar7 = piVar6;
  }
  iVar1 = piVar7[1];
  iVar2 = param_3[1];
  param_2 = (int *)(iVar1 - iVar2);
  piVar6 = param_1;
  if (param_1[2] < iVar1 + 1) {
    piVar6 = (int *)FUN_0076afcd(param_1,iVar1 + 1);
  }
  uVar5 = 0;
  if (piVar6 != (int *)0x0) {
    param_1[1] = iVar1;
    iVar1 = *piVar7;
    iVar3 = *param_1;
    iVar4 = FUN_0098a3dc(iVar3,iVar1,*param_3,iVar2);
    piVar7 = (int *)(iVar3 + iVar2 * 4);
    piVar6 = (int *)(iVar1 + iVar2 * 4);
    if (iVar4 != 0) {
      do {
        if (param_2 == (int *)0x0) goto LAB_007700d3;
        iVar1 = *piVar6;
        param_2 = (int *)((int)param_2 + -1);
        piVar6 = piVar6 + 1;
        *piVar7 = iVar1 + 1;
        piVar7 = piVar7 + 1;
      } while (iVar1 + 1 == 0);
      iVar4 = 0;
LAB_007700d3:
      if (iVar4 != 0) {
        *piVar7 = 1;
        param_1[1] = param_1[1] + 1;
      }
    }
    if ((param_2 != (int *)0x0) && (piVar7 != piVar6)) {
      do {
        *piVar7 = *piVar6;
        piVar7 = piVar7 + 1;
        piVar6 = piVar6 + 1;
        param_2 = (int *)((int)param_2 + -1);
      } while (param_2 != (int *)0x0);
    }
    param_1[3] = 0;
    uVar5 = 1;
  }
  return uVar5;
}

