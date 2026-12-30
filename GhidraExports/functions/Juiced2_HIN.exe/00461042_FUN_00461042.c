// FUN_00461042 at 00461042

void FUN_00461042(undefined4 param_1)

{
  undefined4 *puVar1;
  int local_8;
  
  FUN_0056e550();
  FUN_0056e7d0();
  puVar1 = (undefined4 *)FUN_0056e950(0x18);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0047eeff();
    FUN_0056ef40();
    puVar1[4] = param_1;
    *puVar1 = ThreadCmd_storeTex::vftable;
    FUN_0047eeff();
    FUN_0040c61c(&local_8);
  }
  FUN_0056e870();
  FUN_0040c61c((int *)&stack0x00000008);
  return;
}

