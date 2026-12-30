// Ordinal_5002 at 005014ea

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall Ordinal_5002(int param_1)

{
  int iVar1;
  HMODULE hModule;
  FARPROC pFVar2;
  int local_8;
  
                    /* 0x1014ea  5002   */
  local_8 = param_1;
  if ((_DAT_00a6ea9c & 1) == 0) {
    _DAT_00a6ea9c = _DAT_00a6ea9c | 1;
    iVar1 = FUN_005440a4(param_1);
    DAT_00a6ea98 = (uint)(iVar1 == 0x584e07d1);
  }
  hModule = GetModuleHandleA("kernel32");
  if (((hModule != (HMODULE)0x0) &&
      (pFVar2 = GetProcAddress(hModule,"IsDebuggerPresent"), pFVar2 != (FARPROC)0x0)) &&
     (iVar1 = (*pFVar2)(), iVar1 != 0)) {
    return 0x8007000e;
  }
  if (DAT_00a710c8 == 5) {
    iVar1 = FUN_005388b3(3);
    if ((iVar1 < 0) || ((DAT_00a6e2d0 == (int *)0x0 && (DAT_00a6e2d8 == 0)))) {
      return 0x8000ffff;
    }
    FUN_008c9297(0);
    FUN_008c9297(1);
    FUN_0044fc25();
    FUN_0044fc25();
    FUN_00545431(1);
    FUN_004ff49c();
    local_8 = 0;
    if (((DAT_00a6e2d0 != (int *)0x0) && (DAT_00a6e2d4 == 0)) &&
       ((DAT_00a6ea98 == 0 &&
        ((**(code **)(*DAT_00a6e2d0 + 0xe8))(DAT_00a6e2d0,0x1c,&local_8), local_8 != 0)))) {
      (**(code **)(*DAT_00a6e2d0 + 0xe4))(DAT_00a6e2d0,0x1c,0);
    }
    FUN_004fe988();
    FUN_0050061c();
    FUN_00500a56(1);
    FUN_004fe9a0();
    if (local_8 != 0) {
      (**(code **)(*DAT_00a6e2d0 + 0xe4))(DAT_00a6e2d0,0x1c,local_8);
    }
    FUN_00545431(0xffffffff);
    FUN_0044fc25();
  }
  return 0;
}

