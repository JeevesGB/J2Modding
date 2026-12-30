// FUN_00652380 at 00652380

void FUN_00652380(int param_1)

{
  int *this;
  uint *puVar1;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint extraout_ECX_01;
  uint extraout_ECX_02;
  uint uVar2;
  uint *puVar3;
  uint local_30;
  uint local_2c;
  
  this = (int *)(param_1 + 0x3c);
  *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_1 + 0x3c);
  FUN_0066df00(*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0x10) >> 5);
  puVar3 = *(uint **)(param_1 + 0x10);
  uVar2 = extraout_ECX;
  if (puVar3 != *(uint **)(param_1 + 0x14)) {
    do {
      FUN_00651320(uVar2,*(int *)(param_1 + 0xc),*puVar3);
      puVar1 = (uint *)FUN_00670770(&local_30);
      if (((puVar1 == *(uint **)(param_1 + 0x40)) || (uVar2 = *puVar1, uVar2 != local_30)) ||
         (puVar1[1] != local_2c)) {
        FUN_0066ced0(this,&local_30);
        uVar2 = extraout_ECX_00;
      }
      FUN_00651320(uVar2,*(int *)(param_1 + 0xc),puVar3[1]);
      puVar1 = (uint *)FUN_00670770(&local_30);
      if (((puVar1 == *(uint **)(param_1 + 0x40)) || (uVar2 = *puVar1, uVar2 != local_30)) ||
         (puVar1[1] != local_2c)) {
        FUN_0066ced0(this,&local_30);
        uVar2 = extraout_ECX_01;
      }
      FUN_00651320(uVar2,*(int *)(param_1 + 0xc),puVar3[2]);
      puVar1 = (uint *)FUN_00670770(&local_30);
      if (((puVar1 == *(uint **)(param_1 + 0x40)) || (uVar2 = *puVar1, uVar2 != local_30)) ||
         (puVar1[1] != local_2c)) {
        FUN_0066ced0(this,&local_30);
        uVar2 = extraout_ECX_02;
      }
      puVar3 = puVar3 + 8;
    } while (puVar3 != *(uint **)(param_1 + 0x14));
  }
  FUN_0066df00((*(int *)(param_1 + 0x40) - *this) / 0x30);
  return;
}

