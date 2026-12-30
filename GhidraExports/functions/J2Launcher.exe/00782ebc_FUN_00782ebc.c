// FUN_00782ebc at 00782ebc

undefined4 * FUN_00782ebc(undefined4 param_1,uint *param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  if ((param_2 != (uint *)0x0) && (*param_2 != 0)) {
    puVar1 = (undefined4 *)FUN_007635ad(*param_2 + 1,s___crypto_x509v3_v3_ia5_c_00c8706c,0x55);
    if (puVar1 != (undefined4 *)0x0) {
      uVar3 = *param_2;
      puVar4 = (undefined4 *)param_2[2];
      puVar5 = puVar1;
      for (uVar2 = uVar3 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar5 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
      for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
        *(undefined1 *)puVar5 = *(undefined1 *)puVar4;
        puVar4 = (undefined4 *)((int)puVar4 + 1);
        puVar5 = (undefined4 *)((int)puVar5 + 1);
      }
      *(undefined1 *)((int)puVar1 + *param_2) = 0;
      return puVar1;
    }
    FUN_00762a94(0x22,0x95,0x41,s___crypto_x509v3_v3_ia5_c_00c8706c,0x56);
  }
  return (undefined4 *)0x0;
}

