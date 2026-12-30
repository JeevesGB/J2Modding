// FUN_004dae8e at 004dae8e

undefined1 __thiscall FUN_004dae8e(int param_1,int param_2)

{
  undefined1 uVar1;
  char cVar2;
  DWORD DVar3;
  DWORD DVar4;
  undefined1 local_5;
  
  local_5 = 0;
  uVar1 = local_5;
  local_5 = 0;
  cVar2 = FUN_004dada8();
  if (cVar2 != '\0') {
    DVar3 = GetTickCount();
    DVar4 = WaitForSingleObject(DAT_00a7b5a8,0);
    if (DVar4 == 0) {
      *(DWORD *)(param_1 + 0x24) = DVar3;
    }
    local_5 = uVar1;
    if ((*(uint *)(param_1 + 0x24) < DVar3) && (1000 < DVar3 - *(uint *)(param_1 + 0x24))) {
      *(undefined4 *)(param_1 + 0x24) = 0xffffffff;
      FUN_004dd6e1(*(undefined4 *)(param_2 + 0x14),*(undefined4 *)(param_2 + 0x18),
                   *(undefined4 *)(param_2 + 0x1c),*(undefined4 *)(param_2 + 0x20));
      FUN_004dd7ac(param_2 + 0xec);
      local_5 = 1;
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x28));
  }
  return local_5;
}

