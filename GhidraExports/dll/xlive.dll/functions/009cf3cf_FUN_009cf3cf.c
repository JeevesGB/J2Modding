// FUN_009cf3cf at 009cf3cf

undefined4 FUN_009cf3cf(short *param_1)

{
  short sVar1;
  short *psVar2;
  undefined4 uVar3;
  
  psVar2 = param_1;
  do {
    sVar1 = *psVar2;
    psVar2 = psVar2 + 1;
  } while (sVar1 != 0);
  if ((((int)psVar2 - (int)(param_1 + 1) >> 1 == 0xe) && (*param_1 == 0x33)) &&
     ((sVar1 = param_1[1], sVar1 == 0x30 ||
      (((sVar1 == 0x36 || (sVar1 == 0x38)) || (sVar1 == 0x39)))))) {
    uVar3 = FUN_009cefdc(param_1,0xe);
    return uVar3;
  }
  return 0;
}

