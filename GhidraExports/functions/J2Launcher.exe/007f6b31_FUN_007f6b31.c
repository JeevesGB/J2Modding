// FUN_007f6b31 at 007f6b31

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */

undefined4 FUN_007f6b31(undefined4 param_1,uint *param_2,void *param_3)

{
  uint _Size;
  int iVar1;
  short *psVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 local_2c;
  
  local_2c = 0;
  iVar1 = (*DAT_00cc7596)(param_1,0x80000000,1,0,3,0,0);
  if (iVar1 == -1) goto LAB_007f6c2f;
  iVar1 = (*DAT_00cc75b6)(iVar1,0,2,0,0,0);
  if (iVar1 == 0) goto LAB_007f6c2f;
  psVar2 = (short *)(*DAT_00cc75d6)(iVar1,4,0,0,0);
  if (psVar2 == (short *)0x0) goto LAB_007f6c2f;
  if (*psVar2 == 0x5a4d) {
    piVar3 = (int *)(*(int *)(psVar2 + 0x1e) + (int)psVar2);
    if (*piVar3 != 0x454c) goto LAB_007f6bba;
    if (piVar3[0x2f] == 0) {
      *param_2 = 0;
      uVar4 = 0x714;
    }
    else {
      iVar1 = piVar3[0x2e];
      _Size = *(uint *)((int)psVar2 + iVar1 + 8);
      if ((param_3 != (void *)0x0) && (_Size <= *param_2)) {
        _memset(param_3,0,*param_2);
        FID_conflict__memcpy(param_3,(void *)((int)psVar2 + iVar1 + 0xc),_Size);
        *param_2 = _Size;
        (*DAT_00cc7482)(0);
        local_2c = 1;
        goto LAB_007f6c2f;
      }
      *param_2 = _Size;
      uVar4 = 0x7a;
    }
  }
  else {
LAB_007f6bba:
    uVar4 = 0xb;
  }
  (*DAT_00cc7482)(uVar4);
LAB_007f6c2f:
  FUN_007f6c43();
  return local_2c;
}

