// FUN_004e98b1 at 004e98b1

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004e98b1(void)

{
  int iVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  
  iVar1 = *(int *)(*(int *)(DAT_007a08e8 + 0x4c) + 0x40);
  puVar3 = &DAT_007aa2c0;
  puVar2 = (undefined2 *)(iVar1 + 0x2548);
  do {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  } while ((int)puVar3 < 0x7aa2fe);
  _DAT_007aa300 = *(undefined4 *)(iVar1 + 0xc0);
  DAT_007aa304 = (float)*(int *)(iVar1 + 0x25c0);
  DAT_007aa30c = *(uint *)(iVar1 + 0x25c4) & 1;
  DAT_007aa308 = *(undefined4 *)(iVar1 + 0x25b0);
  DAT_007aa310 = *(undefined4 *)(iVar1 + 0x258c);
  DAT_007aa314 = *(undefined4 *)(iVar1 + 0x2590);
  DAT_007aa318 = *(undefined4 *)(iVar1 + 0x2594);
  DAT_007aa31c = *(undefined4 *)(iVar1 + 0x2598);
  FUN_00570060(&DAT_007aa320,(char *)(iVar1 + 0xc4));
  DAT_007aa32c = *(undefined4 *)(iVar1 + 0xd0);
  return;
}

