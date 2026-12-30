// __CRT_INIT@12 at 00b358d1

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __CRT_INIT@12
   
   Library: Visual Studio 2003 Release */

undefined4 __CRT_INIT_12(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_9c;
  int local_98;
  int local_94;
  uint local_90;
  int local_8c;
  undefined4 uStack_c;
  
  if (param_2 == 1) {
    uStack_c = 0xb358e9;
    local_9c = 0x94;
    iVar1 = (*_DAT_10011024)(&local_9c);
    if (iVar1 != 0) {
      _DAT_10014978 = local_8c;
      _DAT_10014984 = local_98;
      _DAT_10014988 = local_94;
      _DAT_1001497c = local_90 & 0x7fff;
      if (local_8c != 2) {
        _DAT_1001497c = _DAT_1001497c | 0x8000;
      }
      _DAT_10014980 = local_98 * 0x100 + local_94;
      iVar1 = __heap_init();
      if (iVar1 != 0) {
        __RTC_Initialize();
        _DAT_10015f58 = (*_DAT_10011130)();
        _DAT_10014950 = ___crtGetEnvironmentStringsA();
        iVar1 = __ioinit();
        if (-1 < iVar1) {
          iVar1 = __setargv();
          if (-1 < iVar1) {
            iVar1 = __setenvp();
            if (-1 < iVar1) {
              iVar1 = __cinit(0);
              if (iVar1 == 0) {
                _DAT_1001494c = _DAT_1001494c + 1;
                goto LAB_00b3599c;
              }
            }
          }
          __ioterm();
        }
        __heap_term();
      }
    }
LAB_00b35975:
    uVar2 = 0;
  }
  else {
    if (param_2 == 0) {
      if (_DAT_1001494c < 1) goto LAB_00b35975;
      _DAT_1001494c = _DAT_1001494c + -1;
      if (_DAT_100149b4 == 0) {
        uStack_c = 0xb359d0;
        __cexit();
      }
      uStack_c = 0xb359d5;
      __ioterm();
      uStack_c = 0xb359da;
      __heap_term();
    }
LAB_00b3599c:
    uVar2 = 1;
  }
  return uVar2;
}

