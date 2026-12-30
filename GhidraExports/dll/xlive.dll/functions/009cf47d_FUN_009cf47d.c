// FUN_009cf47d at 009cf47d

undefined4 FUN_009cf47d(ushort *param_1)

{
  ushort uVar1;
  ushort *puVar2;
  
  if (param_1 != (ushort *)0x0) {
    puVar2 = param_1;
    do {
      uVar1 = *puVar2;
      puVar2 = puVar2 + 1;
    } while (uVar1 != 0);
    if ((int)puVar2 - (int)(param_1 + 1) >> 1 == 0x19) {
      uVar1 = *param_1;
      while ((((0x2f < uVar1 && ((uVar1 < 0x3a || (0x40 < uVar1)))) &&
              ((uVar1 < 0x5b || (0x60 < uVar1)))) && (uVar1 < 0x7b))) {
        param_1 = param_1 + 1;
        uVar1 = *param_1;
        if (uVar1 == 0) {
          return 1;
        }
      }
    }
  }
  return 0;
}

