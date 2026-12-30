// FUN_0048bf92 at 0048bf92

uint __fastcall FUN_0048bf92(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_004c6159(param_1);
  if (iVar1 != -1) {
    uVar2 = 0;
    if (DAT_007989f0 != 0) {
      do {
        if ((&DAT_007989f4)[uVar2 * 2] == iVar1) {
          return (uint)*(byte *)(uVar2 * 8 + 0x7989f8);
        }
        uVar2 = uVar2 + 1;
      } while (uVar2 < DAT_007989f0);
    }
  }
  return 0xffffffff;
}

