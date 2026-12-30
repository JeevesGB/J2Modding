// FUN_008f21d7 at 008f21d7

int __thiscall FUN_008f21d7(int param_1,int param_2,uint param_3)

{
  int iVar1;
  
  if (((param_3 != 0) && (param_3 != 0xffffffff)) && (param_2 << 0x1c == (param_3 & 0xf0000000))) {
    param_1 = param_2 * 0x40 + 0x9e8 + param_1;
    if (((param_3 & 0xfff) < (uint)*(byte *)(param_1 + 0x31) + (uint)*(byte *)(param_1 + 0x30)) &&
       (iVar1 = *(int *)(*(int *)(param_1 + 0x28) + (param_3 & 0xfff) * 4), iVar1 != 0)) {
      EnterCriticalSection((LPCRITICAL_SECTION)(iVar1 + 0x10));
      if ((*(uint *)(iVar1 + 0xc) == param_3) && ((*(uint *)(iVar1 + 0x28) & 0x40000000) == 0)) {
        return iVar1;
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)(iVar1 + 0x10));
    }
  }
  SetLastError(0x2736);
  return 0;
}

