// FUN_004046ff at 004046ff

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004046ff(void)

{
  int iVar1;
  undefined4 *puVar2;
  void *pvVar3;
  undefined4 uVar4;
  size_t _Count;
  char *pcVar5;
  int iVar6;
  
  if (DAT_0044348c == 0) {
    ___initmbctable();
  }
  iVar6 = 0;
  pcVar5 = DAT_0044186c;
  if (DAT_0044186c != (char *)0x0) {
    for (; *pcVar5 != '\0'; pcVar5 = pcVar5 + iVar1 + 1) {
      if (*pcVar5 != '=') {
        iVar6 = iVar6 + 1;
      }
      iVar1 = thunk_FUN_00cfde10(pcVar5);
    }
    puVar2 = __calloc_crt(iVar6 + 1,4);
    pcVar5 = DAT_0044186c;
    DAT_00441bc4 = puVar2;
    if (puVar2 != (undefined4 *)0x0) {
      do {
        if (*pcVar5 == '\0') {
          _free(DAT_0044186c);
                    /* WARNING: Could not recover jumptable at 0x004047aa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar4 = (*_DAT_00cf4ff8)();
          return uVar4;
        }
        iVar6 = thunk_FUN_00cfde10(pcVar5);
        _Count = iVar6 + 1;
        if (*pcVar5 != '=') {
          pvVar3 = __calloc_crt(_Count,1);
          *puVar2 = pvVar3;
          if (pvVar3 == (void *)0x0) {
            _free(DAT_00441bc4);
            DAT_00441bc4 = (undefined4 *)0x0;
            return 0xffffffff;
          }
          iVar6 = thunk_FUN_00e1b00b(pvVar3,_Count,pcVar5);
          if (iVar6 != 0) {
                    /* WARNING: Subroutine does not return */
            __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          puVar2 = puVar2 + 1;
        }
        pcVar5 = pcVar5 + _Count;
      } while( true );
    }
  }
  return 0xffffffff;
}

