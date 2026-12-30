// FUN_004314b3 at 004314b3

void FUN_004314b3(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  
  FUN_0056e550();
  FUN_0056e7d0();
  puVar1 = (undefined4 *)FUN_0056e950(0x14);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0056ef40();
    *puVar1 = CReflectionPlane::ThreadCmd_setCam::vftable;
    iVar2 = *param_1;
    puVar1[4] = iVar2;
    if (iVar2 != 0) {
      FUN_0056f0c0();
    }
  }
  FUN_0056e870();
  (**(code **)(PTR_vftable_00779120 + 8))();
  if (*param_1 == 0) {
    uVar4 = 0;
    iVar2 = DAT_00779124;
    if (DAT_00779128 - DAT_00779124 >> 2 != 0) {
      do {
        piVar3 = (int *)(*(int *)(iVar2 + uVar4 * 4) + 0xac);
        if (*piVar3 != 0) {
          *piVar3 = 0;
          FUN_0056e550();
          FUN_0056e7d0();
          iVar2 = FUN_0056e950(0x18);
          if (iVar2 != 0) {
            FUN_0043141b(0);
          }
          FUN_0056e870();
          iVar2 = DAT_00779124;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < (uint)(DAT_00779128 - iVar2 >> 2));
    }
  }
  (**(code **)PTR_vftable_00779120)();
  return;
}

