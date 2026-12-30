// FUN_0058c510 at 0058c510

void __fastcall FUN_0058c510(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  *param_1 = jet::Network::public_interface::ISession::vftable;
  if (*(int *)(param_1[0x5b] + 0x128) != 0) {
    FUN_0056e3b0(*(int *)(param_1[0x5b] + 0x128));
  }
  if (param_1[3] != 0) {
    FUN_0057eff0();
  }
  param_1[0x57] = param_1[0x56];
  FUN_00586b20(param_1 + 0x52);
  iVar1 = param_1[0x5b];
  if (iVar1 != 0) {
    FUN_0058b510();
    FUN_0056e3b0(iVar1);
  }
  if (param_1[0x56] != 0) {
    FUN_0056e3b0(param_1[0x56]);
  }
  FUN_00592690(param_1 + 0x52);
  if (param_1[5] != 0) {
    FUN_0056e3b0(param_1[5]);
  }
  piVar2 = (int *)param_1[3];
  if (piVar2 != (int *)0x0) {
    uVar3 = InterlockedDecrement(piVar2 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar2 + 0xc))();
      }
      FUN_0056f130();
    }
    param_1[3] = 0;
  }
  *param_1 = jet::public_interface::IInterface::vftable;
  return;
}

