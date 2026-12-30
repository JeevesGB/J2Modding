// FUN_005ede80 at 005ede80

void FUN_005ede80(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 in_XMM0_Da;
  int local_14;
  int local_8;
  int local_4;
  
  iVar2 = param_1;
  bVar1 = false;
  param_1 = 0;
  *(undefined4 *)(iVar2 + 0x1c) = in_XMM0_Da;
  FUN_0056e550();
  FUN_0056e7d0();
  if (local_14 == 0) {
    FUN_0056e9a0(0x20);
    iVar2 = local_4 + 8;
    *(undefined4 *)(local_8 + 0x100030) = 1;
  }
  else {
    iVar2 = local_4 + 0x80020;
  }
  puVar3 = (undefined4 *)(iVar2 + local_8);
  iVar2 = param_1;
  if (puVar3 != (undefined4 *)0x0) {
    bVar1 = true;
    FUN_00694c90(&param_1);
    FUN_0056ef40();
    iVar2 = param_1;
    *puVar3 = jet::public_interface::IViewport::ThreadCmd_RecomputeViewportOrder::vftable;
    puVar3[4] = param_1;
    if (param_1 != 0) {
      InterlockedExchangeAdd((LONG *)(*(int *)(*(int *)(param_1 + 4) + 4) + 8 + param_1),0x4000);
    }
  }
  if ((bVar1) && (iVar2 != 0)) {
    FUN_0056f130();
  }
  FUN_0056e870();
  return;
}

