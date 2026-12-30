// FUN_008cfadf at 008cfadf

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */

int FUN_008cfadf(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int local_24;
  
  piVar3 = (int *)0x0;
  if (*(char *)(param_1 + 0x21) != '\0') {
    return 0;
  }
  iVar5 = 0;
  iVar1 = *(int *)(param_1 + 0xc);
  if (*(short *)(iVar1 + 0x18) == 0x10b) {
    piVar4 = (int *)(iVar1 + 0x98);
  }
  else {
    if (*(short *)(iVar1 + 0x18) != 0x20b) goto LAB_008cfb60;
    piVar4 = (int *)(iVar1 + 0xa8);
  }
  iVar1 = *piVar4;
  if (((iVar1 != 0) && (iVar2 = piVar4[1], iVar2 != 0)) &&
     ((uint)(iVar1 + iVar2) <= *(uint *)(param_1 + 0x2c))) {
    local_24 = 0;
    piVar3 = (int *)(*(int *)(param_1 + 8) + iVar1);
    piVar4 = (int *)(iVar2 + (int)piVar3);
    for (; piVar3 < piVar4; piVar3 = (int *)((int)piVar3 + *piVar3 + 7 & 0xfffffff8)) {
      if (local_24 == param_2) {
        iVar5 = 1;
        break;
      }
      local_24 = local_24 + 1;
    }
  }
LAB_008cfb60:
  if (iVar5 == 1) {
    *param_3 = piVar3;
  }
  return iVar5;
}

