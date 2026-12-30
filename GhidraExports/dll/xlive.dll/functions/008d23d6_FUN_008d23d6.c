// FUN_008d23d6 at 008d23d6

int __fastcall FUN_008d23d6(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 4;
  iVar2 = param_1;
  do {
    FUN_008dfa9f(iVar2);
    iVar2 = iVar2 + 0xfd8;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  *(undefined4 *)(param_1 + 0x3f60) = 0;
  *(undefined4 *)(param_1 + 0x3f64) = 0;
  *(undefined4 *)(param_1 + 0x3f68) = 0;
  *(undefined4 *)(param_1 + 0x3f6c) = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x3f70));
  return param_1;
}

