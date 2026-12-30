// FUN_0053bf1e at 0053bf1e

uint FUN_0053bf1e(uint param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  uVar1 = 0;
  iVar2 = 0;
  uVar3 = 0;
  do {
    if ((((*(uint *)(&DAT_00a6f070 + uVar3) & 1) != 0) &&
        ((*(uint *)(&DAT_00a6f070 + uVar3) & param_1) == param_1)) && ((&DAT_00a6f6f0)[iVar2] != 0))
    {
      uVar1 = uVar1 | 1 << ((byte)iVar2 & 0x1f);
    }
    uVar3 = uVar3 + 0x1a0;
    iVar2 = iVar2 + 1;
  } while (uVar3 < 0x680);
  return uVar1;
}

