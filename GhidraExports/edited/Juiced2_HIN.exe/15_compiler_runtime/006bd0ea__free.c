// _free at 006bd0ea

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    _free
   
   Library: Visual Studio 2005 Release */

void __cdecl _free(void *_Memory)

{
  uint *puVar1;
  BOOL BVar2;
  DWORD *pDVar3;
  DWORD DVar4;
  undefined1 *this;
  
  if (_Memory != (void *)0x0) {
    if (DAT_007e03dc == 3) {
      this = &DAT_00000004;
      __lock(4);
      puVar1 = (uint *)thunk_FUN_006c67c3(this,(int)_Memory);
      if (puVar1 != (uint *)0x0) {
        ___sbh_free_block(puVar1,(int)_Memory);
      }
      FUN_006bd140();
      if (puVar1 != (uint *)0x0) {
        return;
      }
    }
    BVar2 = HeapFree(DAT_00797f24,0,_Memory);
    if (BVar2 == 0) {
      pDVar3 = FUN_006bffa2();
      DVar4 = GetLastError();
      DVar4 = FUN_006bff67(DVar4);
      *pDVar3 = DVar4;
    }
  }
  return;
}

