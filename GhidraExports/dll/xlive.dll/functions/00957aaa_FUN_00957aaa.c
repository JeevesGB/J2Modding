// FUN_00957aaa at 00957aaa

void __fastcall FUN_00957aaa(undefined4 *param_1)

{
  DWORD DVar1;
  
  if (*(char *)(param_1 + 0x2f) == '\0') {
    DVar1 = GetTickCount();
    param_1[0x2e] = DVar1;
    FUN_0094a43a(*param_1,0xaabbccdd,0x10);
    *(char *)(param_1 + 0x2f) = '\x01';
  }
  return;
}

