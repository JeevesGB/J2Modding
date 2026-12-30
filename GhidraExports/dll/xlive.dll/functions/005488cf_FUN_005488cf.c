// FUN_005488cf at 005488cf

undefined4 FUN_005488cf(int *param_1,short param_2,undefined2 *param_3)

{
  undefined4 uVar1;
  uint uVar2;
  
  if (param_2 == 0) {
    uVar1 = 0xc000000d;
  }
  else {
    *param_1 = 1;
    *param_3 = 1;
    uVar2 = 0;
    do {
      if ((DAT_00a6e1e8 & 0x3ff) == (&DAT_004054a4)[uVar2 * 2]) {
        *param_1 = (int)(char)(&UNK_004054a6)[uVar2 * 4];
        break;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < 0xe);
    uVar1 = 0;
  }
  return uVar1;
}

