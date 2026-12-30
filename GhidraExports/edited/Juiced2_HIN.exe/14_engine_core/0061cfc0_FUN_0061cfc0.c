// FUN_0061cfc0 at 0061cfc0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0061cfc0(void)

{
  int *piVar1;
  uint uVar2;
  int local_4;
  
  if ((DAT_007d6564 & 1) == 0) {
    DAT_007d6564 = DAT_007d6564 | 1;
    _DAT_007d655c = 0x3f800000;
    _DAT_007d6558 = 0x3f800000;
    _DAT_007d6554 = 0x3f800000;
    _DAT_007d6560 = 0x3f800000;
  }
  if ((DAT_007d6564 & 2) == 0) {
    DAT_007d6564 = DAT_007d6564 | 2;
    _DAT_007d6544 = 0;
    _DAT_007d6548 = 0;
    _DAT_007d654c = 0;
    _DAT_007d6550 = 0;
  }
  if ((DAT_007d6564 & 4) == 0) {
    DAT_007d6564 = DAT_007d6564 | 4;
    _DAT_007d6534 = 0x3f800000;
    _DAT_007d6538 = 0x3f800000;
    _DAT_007d653c = 0;
    _DAT_007d6540 = 0;
  }
  FUN_005d87c0(&DAT_007d6554,(undefined4 *)&DAT_007d6534);
  if (*(int *)(DAT_007af28c + 0x20) != 0) {
    *(undefined4 *)(DAT_007af28c + 0x20) = 0;
  }
  FUN_005d89d0(&local_4);
  if (*(int *)(DAT_007d4710 + 0x10c) != 0) {
    FUN_005ddc30(&local_4);
  }
  if (local_4 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(local_4 + 8) + 4) + 8 + local_4);
    uVar2 = InterlockedDecrement(piVar1 + 1);
    if ((uVar2 & 0x3fff) == 0) {
      if (0x4000 < (uVar2 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return;
}

