// FUN_00610bc0 at 00610bc0

void FUN_00610bc0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int local_14;
  int local_8;
  int local_4;
  
  FUN_0056e550();
  FUN_0056e7d0();
  if (local_14 == 0) {
    FUN_0056e9a0(0x20);
    iVar1 = local_8 + 8;
    *(undefined4 *)(local_8 + 0x100030) = 1;
  }
  else {
    iVar1 = local_8 + 0x80020;
  }
  uVar2 = DAT_007695ec;
  puVar3 = (undefined4 *)(iVar1 + local_4);
  if (puVar3 != (undefined4 *)0x0) {
    FUN_0056ef40();
    *puVar3 = ThreadCmd_ReleaseUnknown::vftable;
    puVar3[4] = param_1;
    puVar3[5] = uVar2;
  }
  FUN_0056e870();
  return;
}

