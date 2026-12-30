// FUN_1000149e at 1000149e

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* WARNING: Removing unreachable block (ram,0x10001571) */

void __cdecl FUN_1000149e(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  code *pcVar5;
  
  __lock(8);
  if (DAT_1000ad38 != 1) {
    DAT_1000ad34 = 1;
    DAT_1000ad30 = (undefined1)param_3;
    if (param_2 == 0) {
      piVar2 = (int *)FUN_100016cf(DAT_1000b888);
      piVar3 = (int *)FUN_100016cf(DAT_1000b884);
      if (piVar2 != (int *)0x0) {
        while (piVar3 = piVar3 + -1, piVar2 <= piVar3) {
          if (*piVar3 != 0) {
            iVar1 = *piVar3;
            iVar4 = __encoded_null();
            if (iVar1 != iVar4) {
              pcVar5 = (code *)FUN_100016cf(iVar1);
              (*pcVar5)();
            }
          }
        }
      }
      FUN_10001361((undefined4 *)&DAT_10008118);
    }
    FUN_10001361((undefined4 *)&DAT_10008120);
  }
  FUN_1000156b();
  if (param_3 != 0) {
    return;
  }
  DAT_1000ad38 = 1;
  FUN_10002c51(8);
  ___crtExitProcess(param_1);
  return;
}

