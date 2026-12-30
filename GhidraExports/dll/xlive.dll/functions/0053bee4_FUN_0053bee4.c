// FUN_0053bee4 at 0053bee4

uint FUN_0053bee4(uint param_1)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  
  uVar1 = 0;
  bVar2 = 0;
  uVar3 = 0;
  do {
    if (((*(uint *)(&DAT_00a6f070 + uVar3) & 1) != 0) &&
       ((*(uint *)(&DAT_00a6f070 + uVar3) & param_1) == param_1)) {
      uVar1 = uVar1 | 1 << (bVar2 & 0x1f);
    }
    uVar3 = uVar3 + 0x1a0;
    bVar2 = bVar2 + 1;
  } while (uVar3 < 0x680);
  return uVar1;
}

