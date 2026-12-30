// FUN_00579d50 at 00579d50

void FUN_00579d50(int param_1)

{
  int iVar1;
  undefined4 *unaff_ESI;
  
  FUN_0056ef40();
  *unaff_ESI = jet::public_interface::IMainInterface::ThreadCmd_RemoveWeakRefs::vftable;
  unaff_ESI[4] = 0;
  if (param_1 != unaff_ESI[4]) {
    if (param_1 != 0) {
      InterlockedExchangeAdd((LONG *)(*(int *)(*(int *)(param_1 + 4) + 4) + 8 + param_1),0x4000);
    }
    iVar1 = unaff_ESI[4];
    unaff_ESI[4] = param_1;
    if (iVar1 != 0) {
      FUN_0056f130();
    }
  }
  if (param_1 != 0) {
    FUN_0056f130();
  }
  return;
}

