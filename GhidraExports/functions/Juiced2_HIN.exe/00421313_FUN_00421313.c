// FUN_00421313 at 00421313

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00421313(void)

{
  uint uVar1;
  int *unaff_ESI;
  int iVar2;
  undefined4 local_64;
  undefined1 local_60;
  
  if ((float)unaff_ESI[0x22] <= 0.0) {
    if ((6 < *(int *)(DAT_007a08e8 + 0x41c)) && (unaff_ESI[0x33] == 0)) {
      unaff_ESI[0x33] = 1;
      if (0xf0U - unaff_ESI[0x1f] < (uint)(unaff_ESI[0x2e] << 6)) {
        iVar2 = 0x40cccccd;
      }
      else {
        iVar2 = 0x40a00000;
      }
      unaff_ESI[0x2a] = iVar2;
    }
    uVar1 = 0;
    unaff_ESI[0x22] = unaff_ESI[0x23];
    _DAT_007d6250 = 1;
    if (unaff_ESI[0x2e] != 0) {
      do {
        if ((int)uVar1 < 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = FUN_00466e86(uVar1);
        }
        FUN_00421f24((int)&local_64,iVar2);
        _DAT_007d4728 = _DAT_007d4728 + 1;
        local_60 = (undefined1)uVar1;
        (**(code **)(*unaff_ESI + 0x24))(&local_64);
        FUN_004213f0(&local_64);
        uVar1 = uVar1 + 1;
      } while (uVar1 < (uint)unaff_ESI[0x2e]);
    }
  }
  return;
}

