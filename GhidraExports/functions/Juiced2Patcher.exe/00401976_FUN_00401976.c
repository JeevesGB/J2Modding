// FUN_00401976 at 00401976

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* WARNING: Removing unreachable block (ram,0x00401a49) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00401976(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  code *pcVar5;
  
  __lock(8);
  if (DAT_0040b07c != 1) {
    _DAT_0040b078 = 1;
    DAT_0040b074 = (undefined1)param_3;
    if (param_2 == 0) {
      piVar2 = (int *)FUN_004025e8(DAT_0040b8a8);
      piVar3 = (int *)FUN_004025e8(DAT_0040b8a4);
      if (piVar2 != (int *)0x0) {
        while (piVar3 = piVar3 + -1, piVar2 <= piVar3) {
          if (*piVar3 != 0) {
            iVar1 = *piVar3;
            iVar4 = __encoded_null();
            if (iVar1 != iVar4) {
              pcVar5 = (code *)FUN_004025e8(iVar1);
              (*pcVar5)();
            }
          }
        }
      }
      FUN_00401839((undefined4 *)&DAT_00408128);
    }
    FUN_00401839((undefined4 *)&DAT_00408130);
  }
  FUN_00401a43();
  if (param_3 != 0) {
    return;
  }
  DAT_0040b07c = 1;
  FUN_00402f82(8);
  ___crtExitProcess(param_1);
  return;
}

