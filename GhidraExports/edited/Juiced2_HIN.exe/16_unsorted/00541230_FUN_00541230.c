// FUN_00541230 at 00541230

undefined4 __fastcall FUN_00541230(int param_1)

{
  LPVOID pvVar1;
  
  if (*(int *)(param_1 + 0x110) != 0) {
    UnmapViewOfFile(*(LPCVOID *)(param_1 + 0x130));
    pvVar1 = MapViewOfFile(*(HANDLE *)(param_1 + 0x110),4,0,0,0);
    *(LPVOID *)(param_1 + 0x11c) = pvVar1;
    if (pvVar1 == (LPVOID)0x0) {
      GetLastError();
      FUN_004320d2();
    }
    *(undefined4 *)(param_1 + 0x130) = *(undefined4 *)(param_1 + 0x11c);
    return 0;
  }
  FUN_004320d2();
  return 0;
}

