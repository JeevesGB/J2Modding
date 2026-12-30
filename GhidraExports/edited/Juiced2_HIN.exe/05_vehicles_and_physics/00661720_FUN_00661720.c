// FUN_00661720 at 00661720

void FUN_00661720(int *param_1)

{
  bool bVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  int local_18;
  int local_14;
  int local_8;
  int local_4;
  
  bVar2 = false;
  bVar1 = false;
  local_18 = 0;
  FUN_0056e6a0();
  FUN_0056e7d0();
  if (local_14 == 0) {
    FUN_0056e9a0(0x20);
    puVar6 = (undefined4 *)(local_4 + 8 + local_8);
    *(undefined4 *)(local_8 + 0x100030) = 1;
  }
  else {
    puVar6 = (undefined4 *)(local_4 + 0x80020 + local_8);
  }
  local_4 = local_4 + 0x20;
  if (puVar6 != (undefined4 *)0x0) {
    piVar3 = FUN_005723d0(&local_18);
    param_1 = (int *)*piVar3;
    if ((param_1 == (int *)0x0) || (iVar4 = FUN_0056f040((int)param_1), iVar4 == 0)) {
      param_1 = (int *)0x0;
    }
    bVar2 = true;
    bVar1 = true;
    FUN_0056ef40();
    *puVar6 = jet::Physics::public_interface::IWheel::ThreadCmd_validate::vftable;
    puVar6[4] = param_1;
    if (param_1 != (int *)0x0) {
      InterlockedIncrement(param_1 + 1);
    }
  }
  if (((bVar1) && (param_1 != (int *)0x0)) &&
     (uVar5 = InterlockedDecrement(param_1 + 1), (uVar5 & 0x3fff) == 0)) {
    if (0x4000 < (uVar5 & 0x7ffc000)) {
      (**(code **)(*param_1 + 0xc))();
    }
    FUN_0056f130();
  }
  if ((bVar2) && (local_18 != 0)) {
    FUN_0056f130();
  }
  FUN_0056e870();
  return;
}

