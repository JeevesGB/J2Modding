// FUN_00506d48 at 00506d48

int __thiscall FUN_00506d48(int *param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  HMODULE hModule;
  FARPROC pFVar4;
  undefined4 local_10;
  undefined4 *puStack_c;
  undefined4 *puStack_8;
  
  if (param_1[5] != 0) {
    piVar1 = param_1 + 3;
    if ((*piVar1 == 0) && (iVar2 = FUN_009201cc(piVar1), iVar2 < 0)) {
      return iVar2;
    }
    if (param_2 == (undefined4 *)0x0) {
      puStack_c = param_2;
      puStack_8 = param_2;
      local_10 = 0xc;
      param_2 = &local_10;
    }
    iVar2 = FUN_009489a4(param_2);
    if (iVar2 < 0) {
      FUN_00920226(*piVar1);
      *piVar1 = 0;
      return iVar2;
    }
  }
  param_1[4] = 1;
  iVar3 = (**(code **)(*param_1 + 0x30))();
  iVar2 = *param_1;
  if (-1 < iVar3) {
    iVar3 = (**(code **)(iVar2 + 0x38))();
    if (-1 < iVar3) {
      hModule = LoadLibraryA("xinput1_3.dll");
      param_1[0xf] = (int)hModule;
      if (hModule != (HMODULE)0x0) {
        pFVar4 = GetProcAddress(hModule,"XInputGetKeystroke");
        param_1[0x10] = (int)pFVar4;
        if (pFVar4 == (FARPROC)0x0) {
          FreeLibrary((HMODULE)param_1[0xf]);
          param_1[0xf] = 0;
        }
      }
      return 0;
    }
    iVar2 = *param_1;
  }
  (**(code **)(iVar2 + 4))();
  return iVar3;
}

