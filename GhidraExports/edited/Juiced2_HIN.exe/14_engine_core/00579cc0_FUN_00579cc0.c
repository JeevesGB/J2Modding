// FUN_00579cc0 at 00579cc0

void __thiscall FUN_00579cc0(void *this,undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int local_14;
  int local_8;
  int local_4;
  
  FUN_0056e6a0();
  FUN_0056e7d0();
  if (local_14 == 0) {
    FUN_0056e9a0(0x20);
    iVar1 = local_4 + 8;
    *(undefined4 *)(local_8 + 0x100030) = 1;
  }
  else {
    iVar1 = local_4 + 0x80020;
  }
  puVar2 = (undefined4 *)(iVar1 + local_8);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_0056ef40();
    *puVar2 = jet::public_interface::IMainInterface::ThreadCmd_Destroy::vftable;
    puVar2[4] = (int)this + -0xc;
    puVar2[5] = param_1;
  }
  FUN_0056e870();
  return;
}

