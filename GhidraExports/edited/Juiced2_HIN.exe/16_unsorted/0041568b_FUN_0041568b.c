// FUN_0041568b at 0041568b

undefined * FUN_0041568b(byte param_1)

{
  undefined *puVar1;
  char *pcVar2;
  
  if ((param_1 & 3) == 0) {
    puVar1 = *(undefined **)(DAT_007a14dc + (uint)(param_1 >> 2) * 4);
  }
  else {
    if ((param_1 & 3) == 1) {
      pcVar2 = "Character%d";
    }
    else {
      if ((param_1 & 3) != 2) {
        return (undefined *)0x0;
      }
      pcVar2 = "Car%d";
    }
    FUN_00570730((uint)(param_1 >> 2),&DAT_007d60c4,pcVar2);
    puVar1 = &DAT_007d60c4;
  }
  return puVar1;
}

