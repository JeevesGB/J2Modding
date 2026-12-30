// FUN_0077124c at 0077124c

undefined4 FUN_0077124c(undefined4 param_1,undefined4 *param_2,uint param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  piVar1 = (int *)FUN_007711cf(param_1,param_4);
  if (piVar1 != (int *)0x0) {
    if (*piVar1 != 0) {
      FUN_0076374b(*piVar1);
    }
    puVar2 = (undefined4 *)FUN_007635ad(param_3,s___crypto_asn1_tasn_utl_c_00c84b7c,0xaf);
    *piVar1 = (int)puVar2;
    if (puVar2 == (undefined4 *)0x0) {
      return 0;
    }
    for (uVar3 = param_3 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *puVar2 = *param_2;
      param_2 = param_2 + 1;
      puVar2 = puVar2 + 1;
    }
    for (uVar3 = param_3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *(undefined1 *)puVar2 = *(undefined1 *)param_2;
      param_2 = (undefined4 *)((int)param_2 + 1);
      puVar2 = (undefined4 *)((int)puVar2 + 1);
    }
    piVar1[2] = 0;
    piVar1[1] = param_3;
  }
  return 1;
}

