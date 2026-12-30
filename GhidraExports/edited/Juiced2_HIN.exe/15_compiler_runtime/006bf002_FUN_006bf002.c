// FUN_006bf002 at 006bf002

undefined4 __cdecl FUN_006bf002(HANDLE param_1)

{
  BOOL BVar1;
  DWORD *pDVar2;
  
  BVar1 = FindClose(param_1);
  if (BVar1 == 0) {
    pDVar2 = FUN_006bffa2();
    *pDVar2 = 0x16;
    return 0xffffffff;
  }
  return 0;
}

