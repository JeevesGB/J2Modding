// FUN_004c72da at 004c72da

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_004c72da(undefined4 *param_1)

{
  FUN_004010a1();
  FUN_004c7a7b();
  FUN_004c441d();
  DAT_007a0a10 = 0;
  while ((DAT_007a92fc - DAT_007a92f8) / 0xb8 != 0) {
    FUN_004c422d();
  }
  _DAT_007a0a2c = 0;
  _DAT_007a0a24 = 0;
  DAT_007a0a28 = 0;
  DAT_00772fdc = 0x41200000;
  if (DAT_007a9548 != 0) {
    if (*(int *)(DAT_007a9548 + 0x178) == 0) {
      *(undefined4 *)(DAT_007a9548 + 0x9a8) = 0;
    }
    else {
      FUN_0058ece0(*(int *)(DAT_007a9548 + 0x178));
    }
  }
  FUN_004c337d();
  if (DAT_007a9548 != 0) {
    FUN_00584960();
  }
  if (param_1 != (undefined4 *)0x0) {
    LeaveCriticalSection((LPCRITICAL_SECTION)*param_1);
  }
  return;
}

