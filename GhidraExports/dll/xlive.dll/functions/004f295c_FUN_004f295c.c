// FUN_004f295c at 004f295c

undefined4 __thiscall FUN_004f295c(int *param_1,uint param_2,int *param_3)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = 0;
  iVar4 = param_1[5] + -1;
  if (-1 < iVar4) {
    do {
      iVar3 = (iVar4 + iVar5) / 2;
      puVar1 = (uint *)(*param_1 + iVar3 * 8);
      uVar2 = *puVar1;
      if (param_2 < uVar2) {
LAB_004f299f:
        iVar4 = iVar3 + -1;
      }
      else {
        if (param_2 < puVar1[1] + uVar2) break;
        if (param_2 <= uVar2) goto LAB_004f299f;
        iVar5 = iVar3 + 1;
      }
    } while (iVar5 <= iVar4);
    if (iVar5 <= iVar4) {
      *param_3 = iVar3;
      return 0;
    }
  }
  return 0x8004bb20;
}

