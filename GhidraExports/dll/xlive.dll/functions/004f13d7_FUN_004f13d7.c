// FUN_004f13d7 at 004f13d7

void __fastcall FUN_004f13d7(undefined4 *param_1)

{
  HANDLE hHeap;
  DWORD dwFlags;
  LPVOID lpMem;
  
  if ((HANDLE)*param_1 != (HANDLE)0xffffffff) {
    CloseHandle((HANDLE)*param_1);
    *param_1 = 0xffffffff;
  }
  lpMem = (LPVOID)param_1[2];
  if (lpMem != (LPVOID)0x0) {
    dwFlags = 0;
    hHeap = GetProcessHeap();
    HeapFree(hHeap,dwFlags,lpMem);
  }
  param_1[2] = 0;
  param_1[1] = 0;
  return;
}

