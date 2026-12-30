// FUN_008cf9ec at 008cf9ec

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */

undefined4 FUN_008cf9ec(int param_1)

{
  int iVar1;
  short sVar2;
  short *psVar3;
  int *piVar4;
  short *psVar5;
  undefined4 local_20;
  
  local_20 = 0;
  psVar3 = *(short **)(param_1 + 8);
  sVar2 = *psVar3;
  if ((sVar2 != 0x5a4d) && (sVar2 != 0x4550)) {
    return 0;
  }
  if (sVar2 == 0x5a4d) {
    if (*(int *)(psVar3 + 0x1e) == 0) {
      return 0;
    }
    psVar5 = (short *)(*(int *)(psVar3 + 0x1e) + (int)psVar3);
    *(short **)(param_1 + 0xc) = psVar5;
    if ((short *)(*(int *)(param_1 + 0x2c) + (int)psVar3) < psVar5 + 0x7c) {
      return 0;
    }
    if (psVar5 < psVar3 + 0x20) {
      return 0;
    }
  }
  else {
    *(short **)(param_1 + 0xc) = psVar3;
  }
  piVar4 = *(int **)(param_1 + 0xc);
  if (((*piVar4 == 0x4550) && (*(undefined1 *)(param_1 + 0x21) = 0, (short)piVar4[5] != 0)) &&
     ((2 < *(byte *)((int)piVar4 + 0x1a) || (4 < *(byte *)((int)piVar4 + 0x1b))))) {
    iVar1 = param_1 + 0x24;
    *(int *)(param_1 + 0x28) = iVar1;
    *(int *)iVar1 = iVar1;
    *(uint *)(param_1 + 0x14) = (uint)*(ushort *)(*(int *)(param_1 + 0xc) + 6);
    *(uint *)(param_1 + 0x18) =
         *(ushort *)(*(int *)(param_1 + 0xc) + 0x14) + 0x18 + *(int *)(param_1 + 0xc);
    local_20 = 1;
  }
  return local_20;
}

