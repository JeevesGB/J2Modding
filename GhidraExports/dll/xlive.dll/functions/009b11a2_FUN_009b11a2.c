// FUN_009b11a2 at 009b11a2

int __fastcall FUN_009b11a2(int param_1)

{
  FUN_009aef4b();
  InitializeCriticalSection((LPCRITICAL_SECTION)(param_1 + 0xc));
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  return param_1;
}

