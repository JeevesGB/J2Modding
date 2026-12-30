// FUN_006aafc2 at 006aafc2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006aafc2(void)

{
  int iVar1;
  uint uVar2;
  
  if (DAT_00796c74 != (undefined4 *)0x0) {
    (**(code **)*DAT_00796c74)(1);
    DAT_00796c74 = (undefined4 *)0x0;
    FUN_004320d2();
    if (DAT_00796c78 != (undefined4 *)0x0) {
      (**(code **)*DAT_00796c78)(1);
      DAT_00796c78 = (undefined4 *)0x0;
    }
    _DAT_00796c84 = _DAT_00796c84 + -1;
    if (_DAT_00796c84 == 0) {
      if (DAT_00796c80 != (undefined4 *)0x0) {
        (**(code **)*DAT_00796c80)(1);
        DAT_00796c80 = (undefined4 *)0x0;
      }
      uVar2 = 0;
      do {
        *(undefined4 *)((int)&DAT_00765088 + uVar2) = 0;
        *(undefined4 *)((int)&DAT_0076508c + uVar2) = 0x50;
        iVar1 = *(int *)((int)&DAT_00765090 + uVar2);
        if (iVar1 != 0) {
          (*(code *)PTR__free_007651b8)(iVar1);
          *(int *)((int)&DAT_00765090 + uVar2) = 0;
        }
        uVar2 = uVar2 + 0xc;
      } while (uVar2 < 0xc0);
    }
  }
  return;
}

