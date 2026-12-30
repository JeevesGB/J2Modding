// FUN_005c9d60 at 005c9d60

void FUN_005c9d60(void)

{
  undefined4 *puVar1;
  int local_18;
  int local_14;
  int local_8;
  int local_4;
  
  local_18 = 0;
  FUN_0056e550();
  FUN_0056e7d0();
  if (local_14 == 0) {
    FUN_0056e9a0(0x20);
    puVar1 = (undefined4 *)(local_8 + 8 + local_4);
    *(undefined4 *)(local_8 + 0x100030) = 1;
  }
  else {
    puVar1 = (undefined4 *)(local_8 + 0x80020 + local_4);
  }
  local_4 = local_4 + 0x20;
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0056ef40();
    *puVar1 = ThreadCmd_RTBarrier::vftable;
    puVar1[4] = &local_18;
    local_18 = 0;
  }
  FUN_0056e870();
  do {
    Sleep(1);
  } while (local_18 == 0);
  return;
}

