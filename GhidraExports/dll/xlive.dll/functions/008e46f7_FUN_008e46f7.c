// FUN_008e46f7 at 008e46f7

int __thiscall FUN_008e46f7(int param_1,int param_2,int param_3)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  int *local_c;
  uint local_8;
  
  bVar2 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 4));
  iVar1 = *(int *)(param_1 + 0xb52c + param_2 * 4);
  local_8 = 0;
  if (*(short *)(iVar1 + 0x2a) != 0) {
    local_c = (int *)(iVar1 + 0x6c);
    do {
      if (*local_c == param_3) {
        iVar3 = FUN_008e4677(param_2,local_8);
        if (-1 < iVar3) {
          bVar2 = 1;
        }
      }
      local_8 = local_8 + 1;
      local_c = local_c + 0x17;
    } while (local_8 < *(ushort *)(iVar1 + 0x2a));
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 4));
  return (-(uint)bVar2 & 0x7fffbffb) + 0x80004005;
}

