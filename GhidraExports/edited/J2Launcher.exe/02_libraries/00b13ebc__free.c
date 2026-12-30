// _free at 00b13ebc

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* WARNING: Removing unreachable block (ram,0x00b13ed8) */
/* WARNING: Removing unreachable block (ram,0x00b13ef2) */
/* WARNING: Removing unreachable block (ram,0x00b13efb) */
/* WARNING: Removing unreachable block (ram,0x00b13f0a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _free
   
   Library: Visual Studio 2003 Release */

void __cdecl _free(void *_Memory)

{
  if (_Memory != (void *)0x0) {
    (*switchD_00409f94::caseD_0)(&DAT_00d2b53e,0,_Memory);
  }
  return;
}

