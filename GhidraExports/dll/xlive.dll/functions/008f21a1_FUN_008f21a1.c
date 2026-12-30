// FUN_008f21a1 at 008f21a1

void __thiscall FUN_008f21a1(int param_1,int param_2)

{
  *(undefined4 *)
   (*(int *)(*(int *)(param_2 + 8) * 0x40 + 0xa10 + param_1) +
   (*(uint *)(param_2 + 0xc) & 0xfff) * 4) = 0;
  *(undefined4 *)(param_2 + 0xc) = 0xffffffff;
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_2 + 0x10));
  return;
}

