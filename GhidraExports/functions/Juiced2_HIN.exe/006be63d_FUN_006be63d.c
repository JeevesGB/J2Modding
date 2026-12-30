// FUN_006be63d at 006be63d

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* WARNING: Removing unreachable block (ram,0x006be710) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_006be63d(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  code *pcVar5;
  
  __lock(8);
  if (DAT_0079775c != 1) {
    _DAT_00797758 = 1;
    DAT_00797754 = (undefined1)param_3;
    if (param_2 == 0) {
      piVar2 = (int *)FUN_006c00c9(DAT_007e152c);
      piVar3 = (int *)FUN_006c00c9(DAT_007e1528);
      if (piVar2 != (int *)0x0) {
        while (piVar3 = piVar3 + -1, piVar2 <= piVar3) {
          if (*piVar3 != 0) {
            iVar1 = *piVar3;
            iVar4 = __encoded_null();
            if (iVar1 != iVar4) {
              pcVar5 = (code *)FUN_006c00c9(iVar1);
              (*pcVar5)();
            }
          }
        }
      }
      FUN_006be500((undefined4 *)&DAT_006dff40);
    }
    FUN_006be500((undefined4 *)&DAT_006dff48);
  }
  FUN_006be70a();
  if (param_3 != 0) {
    return;
  }
  DAT_0079775c = 1;
  FUN_006c5df5(8);
  ___crtExitProcess(param_1);
  return;
}

