// FUN_004d9a25 at 004d9a25

void __fastcall FUN_004d9a25(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00402288;
  if ((HANDLE)param_1[0x16] != (HANDLE)0x0) {
    SetEvent((HANDLE)param_1[0x16]);
    WaitForSingleObject((HANDLE)param_1[0x17],1000);
    Ordinal_5251(param_1[0x16]);
    param_1[0x16] = 0;
    Ordinal_5251(param_1[0x17]);
    param_1[0x17] = 0;
  }
  param_1[1] = 0x5848565f;
  if (param_1[0x15] != 0) {
    DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 0xf));
  }
  if (param_1[0x18] != 0) {
    Ordinal_5251(param_1[0x18]);
    param_1[0x18] = 0;
  }
  FUN_004d8dad();
  FUN_004d8dd8();
  FUN_004db02f(param_1);
  FUN_008a1b1c();
  FUN_004d8d33();
  return;
}

