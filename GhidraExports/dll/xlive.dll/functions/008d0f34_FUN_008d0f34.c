// FUN_008d0f34 at 008d0f34

undefined4 __fastcall FUN_008d0f34(int param_1)

{
  uint *puVar1;
  uint uVar2;
  HMODULE hModule;
  FARPROC pFVar3;
  HANDLE pvVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int local_8;
  
  local_8 = param_1;
  if (*(char *)(param_1 + 0x5d) != '\0') {
    (**(code **)(*(int *)(param_1 + 0x10) + 4))();
  }
  FUN_009c8224();
  FUN_0086b878();
  hModule = GetModuleHandleA("ntdll.dll");
  if ((hModule != (HMODULE)0x0) &&
     (pFVar3 = GetProcAddress(hModule,"ZwQueryInformationProcess"), pFVar3 != (FARPROC)0x0)) {
    uVar9 = 0;
    uVar8 = 4;
    piVar7 = &local_8;
    uVar6 = 7;
    local_8 = 0;
    pvVar4 = GetCurrentProcess();
    iVar5 = (*pFVar3)(pvVar4,uVar6,piVar7,uVar8,uVar9);
    if ((iVar5 == 0) && (local_8 != 0)) {
      puVar1 = (uint *)(param_1 + 0xa8);
      uVar2 = *puVar1;
      *puVar1 = *puVar1 + 0x29c;
      *(int *)(param_1 + 0xac) = *(int *)(param_1 + 0xac) + (uint)(0xfffffd63 < uVar2);
    }
  }
  return 0;
}

