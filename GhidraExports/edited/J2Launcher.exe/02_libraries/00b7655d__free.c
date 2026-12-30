// _free at 00b7655d

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    _free
   
   Library: Visual Studio 2003 Release */

void __cdecl _free(void *_Memory)

{
  int iVar1;
  LPDWORD unaff_EBX;
  DWORD unaff_ESI;
  LPVOID unaff_EDI;
  
  if (_Memory != (void *)0x0) {
    if (DAT_0045bd20 == 3) {
      __lock(4);
      iVar1 = ___sbh_find_block(_Memory);
      if (iVar1 != 0) {
        ___sbh_free_block(iVar1,_Memory);
      }
      FUN_00b765b0();
      if (iVar1 != 0) {
        return;
      }
    }
    CreateThread(DAT_0045bd1c,0,_Memory,unaff_EDI,unaff_ESI,unaff_EBX);
  }
  return;
}

