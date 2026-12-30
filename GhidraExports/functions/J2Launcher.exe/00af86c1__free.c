// _free at 00af86c1

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* WARNING: Removing unreachable block (ram,0x00af86dd) */
/* WARNING: Removing unreachable block (ram,0x00af86f7) */
/* WARNING: Removing unreachable block (ram,0x00af8700) */
/* WARNING: Removing unreachable block (ram,0x00af870f) */
/* Library Function - Single Match
    _free
   
   Library: Visual Studio 2003 Release */

void __cdecl _free(void *_Memory)

{
  if (_Memory != (void *)0x0) {
    FUN_0059f145(0xd5df39d3,0,_Memory);
  }
  return;
}

