// FUN_0057c3e0 at 0057c3e0

void FUN_0057c3e0(int param_1)

{
  HLOCAL pvVar1;
  
  if (DAT_007a0c64 == (undefined4 *)0x0) {
    pvVar1 = LocalAlloc(0,4);
    if (pvVar1 == (HLOCAL)0x0) {
      DAT_007a0c64 = (undefined4 *)0x0;
    }
    else {
      DAT_007a0c64 = (undefined4 *)FUN_0057d600();
    }
  }
  HeapFree((HANDLE)*DAT_007a0c64,0,*(LPVOID *)(param_1 + -4));
  return;
}

