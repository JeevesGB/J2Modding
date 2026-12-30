// FUN_009c9c41 at 009c9c41

void __fastcall FUN_009c9c41(int param_1)

{
  int iVar1;
  char local_108;
  undefined1 local_107 [255];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 8));
  if (*(int *)(param_1 + 4) == 0) {
    local_108 = '\0';
    memset(local_107,0,0xff);
    iVar1 = FUN_00554d45("ImageUriRoot",&local_108,0x100,0xffffffff,0);
    if ((-1 < iVar1) && (local_108 != '\0')) {
      FUN_009c96c6(param_1,&local_108);
    }
    *(undefined4 *)(param_1 + 4) = 1;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 8));
  FUN_0045228a();
  return;
}

