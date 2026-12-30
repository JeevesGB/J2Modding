// FUN_0053cf6b at 0053cf6b

undefined4 FUN_0053cf6b(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 local_24 [4];
  undefined4 local_14;
  undefined4 local_10;
  
  if (param_2 == 0xfe) {
    iVar3 = 0;
    uVar1 = 0;
    do {
      if (((iVar3 != param_1) &&
          (*(int *)((int)&DAT_00a6f0ac + uVar1) == (&DAT_00a6f0ac)[param_1 * 0x68])) &&
         (*(uint *)((int)&DAT_00a6f0b0 + uVar1) == ((&DAT_00a6f0b0)[param_1 * 0x68] & 0xff3fffff)))
      {
        puVar4 = local_24;
        for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
          *puVar4 = 0;
          puVar4 = puVar4 + 1;
        }
        local_24[0] = (&DAT_00a6f0ac)[iVar3 * 0x68];
        local_24[1] = (&DAT_00a6f0b0)[iVar3 * 0x68];
        local_10 = 0xfe;
        iVar3 = FUN_005382d7(0xfc,0x58008,local_24,0);
        if (-1 < iVar3) {
          return local_14;
        }
        return 0;
      }
      uVar1 = uVar1 + 0x1a0;
      iVar3 = iVar3 + 1;
    } while (uVar1 < 0x1a0);
  }
  return 0;
}

