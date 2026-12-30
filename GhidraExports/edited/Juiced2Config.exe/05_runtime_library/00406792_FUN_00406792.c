// FUN_00406792 at 00406792

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00406792(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  code *pcVar5;
  
  __lock(8);
  if (DAT_00416588 != 1) {
    _DAT_00416584 = 1;
    DAT_00416580 = (undefined1)param_3;
    if (param_2 == 0) {
      piVar2 = (int *)FUN_00407d93(DAT_00418158);
      piVar3 = (int *)FUN_00407d93(DAT_00418154);
      if (piVar2 != (int *)0x0) {
        while( true ) {
          piVar3 = piVar3 + -1;
          if (piVar3 < piVar2) break;
          if (*piVar3 != 0) {
            iVar1 = *piVar3;
            iVar4 = __encoded_null();
            if (iVar1 != iVar4) {
              pcVar5 = (code *)FUN_00407d93(iVar1);
              (*pcVar5)();
            }
          }
        }
      }
      FUN_00406655((undefined4 *)&DAT_004111e4);
    }
    FUN_00406655((undefined4 *)&DAT_004111ec);
  }
  FUN_0040685f();
  if (param_3 == 0) {
    DAT_00416588 = 1;
    FUN_004093f5(8);
                    /* WARNING: Subroutine does not return */
    ___crtExitProcess(param_1);
  }
  return;
}

