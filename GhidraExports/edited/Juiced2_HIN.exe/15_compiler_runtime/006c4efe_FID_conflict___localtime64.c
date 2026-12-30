// FID_conflict:__localtime64 at 006c4efe

/* Library Function - Multiple Matches With Different Base Names
    __gmtime32
    __gmtime64
    __localtime32
    __localtime64
   
   Library: Visual Studio 2005 Release */

tm * __cdecl FID_conflict___localtime64(__time32_t *_Time)

{
  tm *ptVar1;
  errno_t eVar2;
  
  ptVar1 = ___getgmtimebuf();
  if (ptVar1 == (tm *)0x0) {
    return (tm *)0x0;
  }
  eVar2 = FUN_006c4cd1(ptVar1,_Time);
  return (tm *)(~-(uint)(eVar2 != 0) & (uint)ptVar1);
}

