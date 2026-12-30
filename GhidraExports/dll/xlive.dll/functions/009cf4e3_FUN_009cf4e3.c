// FUN_009cf4e3 at 009cf4e3

undefined4 FUN_009cf4e3(char param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar3 = 1;
  uVar2 = 0;
  uVar1 = FUN_0096e3d6();
  if (uVar1 == 0) goto LAB_009cf518;
  if (uVar1 < 8) {
LAB_009cf507:
    if ((param_1 != 'e') && (param_1 != '\'')) goto LAB_009cf518;
    uVar3 = 2;
  }
  else {
    if (uVar1 != 8) {
      if (uVar1 != 9) goto LAB_009cf518;
      goto LAB_009cf507;
    }
    if ((param_1 != '5') && (param_1 != '8')) goto LAB_009cf518;
  }
  uVar2 = uVar3;
  uVar3 = 0;
LAB_009cf518:
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = uVar2;
  }
  return uVar3;
}

