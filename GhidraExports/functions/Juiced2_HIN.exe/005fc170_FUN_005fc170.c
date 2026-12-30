// FUN_005fc170 at 005fc170

void FUN_005fc170(int *param_1)

{
  int iVar1;
  undefined4 *unaff_ESI;
  
  FUN_0056ef40();
  *unaff_ESI = jet::public_interface::IRenderInterface::ThreadCmd_RemoveWeakRefs::vftable;
  unaff_ESI[4] = 0;
  iVar1 = *param_1;
  if (iVar1 != unaff_ESI[4]) {
    if (iVar1 != 0) {
      InterlockedExchangeAdd((LONG *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 8 + iVar1),0x4000);
    }
    iVar1 = unaff_ESI[4];
    unaff_ESI[4] = *param_1;
    if (iVar1 != 0) {
      FUN_0056f130();
    }
  }
  return;
}

