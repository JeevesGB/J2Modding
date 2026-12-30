// FUN_005c7fa0 at 005c7fa0

void FUN_005c7fa0(undefined4 param_1,undefined4 param_2)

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
    puVar1 = (undefined4 *)(local_4 + 8 + local_8);
    *(undefined4 *)(local_8 + 0x100030) = 1;
  }
  else {
    puVar1 = (undefined4 *)(local_4 + 0x80020 + local_8);
  }
  local_4 = local_4 + 0x20;
  if (puVar1 != (undefined4 *)0x0) {
    FUN_00418298(&local_18);
    FUN_0056ef40();
    *puVar1 = jet::public_interface::IWorldView::ThreadCmd_clearFlags::vftable;
    puVar1[4] = 0;
    FUN_005ef080(puVar1 + 4);
    puVar1[5] = param_2;
    if (local_18 != 0) {
      FUN_0056f130();
    }
  }
  FUN_0056e870();
  return;
}

