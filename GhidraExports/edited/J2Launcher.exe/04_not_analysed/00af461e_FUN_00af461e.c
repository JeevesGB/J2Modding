// FUN_00af461e at 00af461e

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */

undefined4 FUN_00af461e(undefined4 param_1,uint *param_2,void *param_3)

{
  uint uVar1;
  int iVar2;
  short *psVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 local_2c;
  
  local_2c = 0;
  iVar2 = thunk_FUN_0060aca9(param_1,0x80000000,1,0,3,0,0);
  if (iVar2 == -1) goto LAB_00af471c;
  iVar2 = FUN_0048376b(iVar2,0,2,0,0,0);
  if (iVar2 == 0) goto LAB_00af471c;
  psVar3 = (short *)FUN_0049f77b(iVar2,4,0,0,0);
  if (psVar3 == (short *)0x0) goto LAB_00af471c;
  if (*psVar3 == 0x5a4d) {
    piVar4 = (int *)(*(int *)(psVar3 + 0x1e) + (int)psVar3);
    if (*piVar4 != 0x454c) goto LAB_00af46a7;
    if (piVar4[0x2f] == 0) {
      *param_2 = 0;
      uVar5 = 0x714;
    }
    else {
      iVar2 = piVar4[0x2e];
      uVar1 = *(uint *)((int)psVar3 + iVar2 + 8);
      if ((param_3 != (void *)0x0) && (uVar1 <= *param_2)) {
        _memset(param_3,0,*param_2);
        FUN_00af6c64(param_3,(int)psVar3 + iVar2 + 0xc,uVar1);
        *param_2 = uVar1;
        FUN_0041f985(0);
        local_2c = 1;
        goto LAB_00af471c;
      }
      *param_2 = uVar1;
      uVar5 = 0x7a;
    }
  }
  else {
LAB_00af46a7:
    uVar5 = 0xb;
  }
  FUN_0041f985(uVar5);
LAB_00af471c:
  FUN_00af4730();
  return local_2c;
}

