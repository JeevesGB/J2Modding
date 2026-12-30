// FUN_004aaea0 at 004aaea0

undefined4 FUN_004aaea0(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *local_18;
  int local_14;
  undefined4 local_10;
  
  local_14 = 0;
  local_18 = (undefined4 *)0x0;
  local_10 = 0;
  FUN_004aaae4(&local_18);
  puVar1 = local_18;
  if (local_14 - (int)local_18 >> 2 == 0) {
    DebugBreak();
    if (puVar1 != (undefined4 *)0x0) {
      FUN_0056e3b0((int)puVar1);
    }
    uVar2 = 0;
  }
  else {
    uVar2 = *local_18;
    if (local_18 != (undefined4 *)0x0) {
      FUN_0056e3b0((int)local_18);
    }
  }
  return uVar2;
}

