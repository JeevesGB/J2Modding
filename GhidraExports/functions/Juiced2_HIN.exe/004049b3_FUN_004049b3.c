// FUN_004049b3 at 004049b3

void FUN_004049b3(void)

{
  undefined4 *puVar1;
  
  FUN_0056e550();
  FUN_0056e7d0();
  puVar1 = (undefined4 *)FUN_0056e950(0x10);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0056ef40();
    *puVar1 = ThreadCmd_createShaders::vftable;
  }
  FUN_0056e870();
  return;
}

