// FUN_00493864 at 00493864

uint FUN_00493864(void)

{
  bool bVar1;
  bool bVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  float10 fVar7;
  float10 fVar8;
  ulonglong uVar9;
  uint uStack_2c;
  int *local_28;
  uint local_24;
  float local_20;
  uint local_1c;
  int local_18;
  float fStack_14;
  int local_10;
  int *local_c;
  
  local_1c = 0xffffffff;
  bVar2 = false;
  bVar1 = false;
  local_c = (int *)0x0;
  piVar3 = FUN_00571db0();
  puVar4 = (undefined4 *)FUN_0056e300(0x18,0x10,0,0,piVar3);
  if (puVar4 != (undefined4 *)0x0) {
    piVar3 = FUN_00454a38((int *)&local_20);
    local_24 = *piVar3;
    if ((local_24 == 0) || (iVar5 = FUN_0056f040(local_24), iVar5 == 0)) {
      local_24 = 0;
    }
    bVar2 = true;
    bVar1 = true;
    FUN_00414af2(puVar4,0);
  }
  FUN_00453954();
  if ((bVar1) && (local_24 != 0)) {
    FUN_0056f0d0();
  }
  if ((bVar2) && (local_20 != 0.0)) {
    FUN_0056f130();
  }
  local_24 = 0;
  do {
    piVar3 = FUN_004046d7(local_24);
    iVar5 = *piVar3;
    local_10 = iVar5;
    if (iVar5 == 0) break;
    FUN_0056f0c0();
    piVar3 = FUN_00571db0();
    iVar6 = FUN_0056e300(0x14c,0x10,0,0,piVar3);
    if (iVar6 != 0) {
      FUN_00491267(1);
    }
    FUN_0042b5bf();
    piVar3 = *(int **)(iVar5 + 8);
    local_c = piVar3;
    if (piVar3 != (int *)0x0) {
      FUN_0056f0c0();
    }
    local_1c = (**(code **)(*piVar3 + 0x10))();
    if (300 < local_1c) {
      local_1c = local_1c >> 1;
    }
    uStack_2c = 0;
    if (local_1c != 0) {
      fStack_14 = (float)(int)local_1c;
      if ((int)local_1c < 0) {
        fStack_14 = fStack_14 + 4.2949673e+09;
      }
      do {
        fVar7 = FUN_004582a5();
        fVar8 = (float10)(int)uStack_2c;
        if ((int)uStack_2c < 0) {
          fVar8 = fVar8 + (float10)4.2949673e+09;
        }
        local_20 = (float)((fVar8 * fVar7) / (float10)fStack_14);
        FUN_0049203e(local_20);
        iVar5 = *local_28;
        uVar9 = FUN_006bc496();
        (**(code **)(iVar5 + 0x20))((int)uVar9 * 0x70 + 0x10 + piVar3[0x50]);
        uStack_2c = uStack_2c + 1;
      } while (uStack_2c < local_1c);
    }
    local_1c = FUN_004934b3();
    FUN_00499328();
    FUN_00499328();
    FUN_0056f0d0();
    local_24 = local_24 + 1;
  } while (local_24 < 2);
  if (local_18 != 0) {
    FUN_0056f0d0();
  }
  return local_1c;
}

