// __msize at 00afdd6e

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* WARNING: Removing unreachable block (ram,0x00afdd83) */
/* WARNING: Removing unreachable block (ram,0x00afddab) */
/* WARNING: Removing unreachable block (ram,0x00afdda0) */
/* WARNING: Removing unreachable block (ram,0x00afddae) */
/* Library Function - Single Match
    __msize
   
   Library: Visual Studio 2003 Release */

size_t __cdecl __msize(void *_Memory)

{
  size_t sVar1;
  
  sVar1 = FUN_005039fb(0xd5df39d3,0,_Memory);
  return sVar1;
}

