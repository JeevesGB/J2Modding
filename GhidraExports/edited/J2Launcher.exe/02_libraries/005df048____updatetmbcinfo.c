// ___updatetmbcinfo at 005df048

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    ___updatetmbcinfo
   
   Library: Visual Studio 2003 Release */

pthreadmbcinfo __cdecl ___updatetmbcinfo(void)

{
  int iVar1;
  pthreadmbcinfo _Memory;
  
  __lock(0xd);
  iVar1 = FUN_005db121();
  _Memory = *(pthreadmbcinfo *)(iVar1 + 0x60);
  if (_Memory != (pthreadmbcinfo)PTR_DAT_00ad3e74) {
    if ((_Memory != (pthreadmbcinfo)0x0) &&
       (_Memory->refcount = _Memory->refcount + -1, _Memory->refcount == 0)) {
      _free(_Memory);
    }
    *(undefined **)(iVar1 + 0x60) = PTR_DAT_00ad3e74;
    _Memory = (pthreadmbcinfo)PTR_DAT_00ad3e74;
    *(int *)PTR_DAT_00ad3e74 = *(int *)PTR_DAT_00ad3e74 + 1;
  }
  FUN_005df0ae();
  return _Memory;
}

