// FUN_009cf25d at 009cf25d

undefined4 FUN_009cf25d(short *param_1)

{
  short sVar1;
  short *psVar2;
  int iVar3;
  undefined4 uVar4;
  
  psVar2 = param_1;
  do {
    sVar1 = *psVar2;
    psVar2 = psVar2 + 1;
  } while (sVar1 != 0);
  iVar3 = (int)psVar2 - (int)(param_1 + 1) >> 1;
  if (((iVar3 == 0xd) || (iVar3 == 0x10)) && (*param_1 == 0x34)) {
    uVar4 = FUN_009cefdc(param_1,iVar3);
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}

