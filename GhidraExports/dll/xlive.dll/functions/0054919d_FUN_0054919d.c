// FUN_0054919d at 0054919d

undefined4 FUN_0054919d(void)

{
  undefined4 uVar1;
  int *piVar2;
  int local_8;
  
  local_8 = 6;
  piVar2 = &DAT_0040570c;
  do {
    if (*piVar2 != 0) {
      uVar1 = FUN_00547326(*piVar2);
      FUN_004fe8ef(0x80000006,0,0);
      FUN_004fe8ef(0x80000005,0,0);
      FUN_004fe8ef(0x80000003,0,0);
      FUN_00547326(uVar1);
    }
    local_8 = local_8 + -1;
    piVar2 = piVar2 + -4;
  } while (local_8 != 0);
  return 0;
}

