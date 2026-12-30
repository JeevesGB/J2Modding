// FUN_008e4677 at 008e4677

undefined4 __thiscall FUN_008e4677(int param_1,int param_2,uint param_3)

{
  ushort uVar1;
  int iVar2;
  undefined4 local_8;
  
  local_8 = 0x80004005;
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 4));
  iVar2 = *(int *)(param_1 + 0xb52c + param_2 * 4);
  if (param_3 < *(ushort *)(iVar2 + 0x2a)) {
    uVar1 = *(ushort *)(iVar2 + 0x2a) - 1;
    *(ushort *)(iVar2 + 0x2a) = uVar1;
    if (param_3 < uVar1) {
      iVar2 = iVar2 + param_3 * 0x5c;
      memmove((void *)(iVar2 + 0x58),(void *)(iVar2 + 0xb4),(uVar1 - param_3) * 0x5c);
    }
    FUN_005091af(0x82000006,param_2);
    local_8 = 0;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 4));
  return local_8;
}

