// doexit at 00b8d0d5

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _doexit
   
   Library: Visual Studio 2003 Release */

void __cdecl doexit(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  bool bVar3;
  
  if (_DAT_100149b8 == 1) {
    uVar1 = (*_DAT_1001110c)(param_1);
    (*_DAT_1001113c)(uVar1);
  }
  _DAT_100149b4 = 1;
  DAT_100149b0 = (undefined1)param_3;
  if (param_2 == 0) {
    if (_DAT_10015f4c != (undefined4 *)0x0) {
      _DAT_10015f48 = _DAT_10015f48 + -1;
      bVar3 = _DAT_10015f48 < _DAT_10015f4c;
      while (!bVar3) {
        if ((code *)*_DAT_10015f48 != (code *)0x0) {
          (*(code *)*_DAT_10015f48)();
        }
        _DAT_10015f48 = _DAT_10015f48 + -1;
        bVar3 = _DAT_10015f48 < _DAT_10015f4c;
      }
    }
    puVar2 = (undefined4 *)&DAT_10014030;
    do {
      if ((code *)*puVar2 != (code *)0x0) {
        (*(code *)*puVar2)();
      }
      puVar2 = puVar2 + 1;
    } while (puVar2 < (undefined4 *)0x10014038);
  }
  puVar2 = (undefined4 *)&DAT_1001403c;
  do {
    if ((code *)*puVar2 != (code *)0x0) {
      (*(code *)*puVar2)();
    }
    puVar2 = puVar2 + 1;
  } while (puVar2 < (undefined4 *)0x10014044);
  if (param_3 == 0) {
    _DAT_100149b8 = 1;
    ___crtExitProcess(param_1);
  }
  return;
}

