// FUN_008842d4 at 008842d4

void FUN_008842d4(uint param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  char cVar3;
  int iVar4;
  uint local_c;
  int local_8;
  
  FUN_0055ab46(&local_c);
  iVar4 = (local_8 - param_2) - (uint)(local_c < param_1);
  uVar1 = __alldiv(local_c - param_1,iVar4,600000000,0);
  if ((param_2 < 0x1c4ef94) || (((param_2 < 0x1c4ef95 && (param_1 < 0xd6228001)) || (iVar4 < 0)))) {
    uVar1 = 0;
    cVar3 = -0x67;
  }
  else if (uVar1 < 0x3c) {
    if (uVar1 == 0) {
      uVar1 = 1;
    }
    cVar3 = (uVar1 != 1) + 't';
  }
  else if (uVar1 < 0x5a0) {
    uVar1 = uVar1 / 0x3c;
    cVar3 = (uVar1 != 1) + 'r';
  }
  else {
    uVar1 = uVar1 / 0x5a0;
    cVar3 = (uVar1 != 1) + 'p';
  }
  uVar2 = FUN_00879d31(cVar3);
  FUN_00547c82(param_3,param_4,uVar2,uVar1);
  return;
}

