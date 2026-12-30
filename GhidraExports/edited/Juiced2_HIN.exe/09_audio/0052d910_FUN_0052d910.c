// FUN_0052d910 at 0052d910

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0052d910(void)

{
  double dVar1;
  double dVar2;
  int local_10;
  undefined4 local_c;
  
  dVar2 = 2.0;
  _DAT_007992c8 = 0xffffd8f0;
  local_10 = 1;
  FUN_006d288a();
  do {
    dVar1 = (double)local_10;
    local_10 = local_10 + 1;
    local_c = (undefined4)
              (longlong)ROUND((((1024.0 / dVar1) * 0.3010299956639812) / dVar2) * -1000.0);
    (&DAT_007992c4)[local_10] = local_c;
  } while (local_10 < 0x400);
  _DAT_0079a2c4 = 0;
  return;
}

