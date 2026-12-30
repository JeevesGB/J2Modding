// FUN_008ac4ff at 008ac4ff

void __thiscall FUN_008ac4ff(int param_1,int param_2)

{
  int iVar1;
  undefined1 local_408 [1024];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iVar1 = FUN_009cfb36(*(undefined4 *)(*(int *)(param_1 + 0x98) + param_2 * 4),local_408,0x400);
  if (-1 < iVar1) {
    iVar1 = FUN_009c9395(local_408);
    if (-1 < iVar1) {
      FUN_0094a43a(*(undefined4 *)(param_1 + 4),10,100);
      *(int *)(param_1 + 0xa8) = param_2;
    }
  }
  FUN_0045228a();
  return;
}

