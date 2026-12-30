// FUN_009cf29b at 009cf29b

undefined4 FUN_009cf29b(short *param_1)

{
  short sVar1;
  short *psVar2;
  undefined4 uVar3;
  
  psVar2 = param_1;
  do {
    sVar1 = *psVar2;
    psVar2 = psVar2 + 1;
  } while (sVar1 != 0);
  if ((((int)psVar2 - (int)(param_1 + 1) >> 1 == 0x10) && (*param_1 == 0x35)) &&
     (((sVar1 = param_1[1], sVar1 == 0x31 ||
       (((sVar1 == 0x32 || (sVar1 == 0x33)) || (sVar1 == 0x34)))) || (sVar1 == 0x35)))) {
    uVar3 = FUN_009cefdc(param_1,0x10);
    return uVar3;
  }
  return 0;
}

