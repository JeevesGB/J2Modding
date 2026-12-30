// FUN_00769b8a at 00769b8a

undefined4 FUN_00769b8a(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  
  iVar1 = param_1;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  if (*(uint *)(param_1 + 0x1c) <= (uint)(*(int *)(param_1 + 0x24) << 8) / *(uint *)(param_1 + 0xc))
  {
    FUN_007698b5();
  }
  uVar2 = param_2;
  piVar3 = (int *)FUN_007699eb(param_2,&param_1);
  puVar4 = (undefined4 *)*piVar3;
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)FUN_007635ad(0xc,s___crypto_lhash_lhash_c_00c80050,0xc1);
    if (puVar4 == (undefined4 *)0x0) {
      *(int *)(iVar1 + 0x5c) = *(int *)(iVar1 + 0x5c) + 1;
      uVar5 = 0;
    }
    else {
      puVar4[1] = 0;
      *puVar4 = uVar2;
      puVar4[2] = param_1;
      *piVar3 = (int)puVar4;
      uVar5 = 0;
      *(int *)(iVar1 + 0x40) = *(int *)(iVar1 + 0x40) + 1;
      *(int *)(iVar1 + 0x24) = *(int *)(iVar1 + 0x24) + 1;
    }
  }
  else {
    uVar5 = *puVar4;
    *puVar4 = uVar2;
    *(int *)(iVar1 + 0x44) = *(int *)(iVar1 + 0x44) + 1;
  }
  return uVar5;
}

