// FUN_0076369f at 0076369f

undefined4 *
FUN_0076369f(undefined4 *param_1,uint param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  if (param_1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)FUN_007635ad(param_3,param_4,param_5);
  }
  else if (param_3 < 1) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    if (DAT_00a2f710 != (code *)0x0) {
      (*DAT_00a2f710)(param_1,0,param_3,param_4,param_5,0);
    }
    puVar1 = (undefined4 *)(*(code *)PTR_FUN_00b20d2c)(param_3,param_4,param_5);
    if (puVar1 != (undefined4 *)0x0) {
      puVar3 = param_1;
      puVar4 = puVar1;
      for (uVar2 = param_2 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar4 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar4 = puVar4 + 1;
      }
      for (uVar2 = param_2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
        *(undefined1 *)puVar4 = *(undefined1 *)puVar3;
        puVar3 = (undefined4 *)((int)puVar3 + 1);
        puVar4 = (undefined4 *)((int)puVar4 + 1);
      }
      FUN_0076b8c7(param_1,param_2);
      (*(code *)PTR__free_00b20d38)(param_1);
    }
    if (DAT_00a2f710 != (code *)0x0) {
      (*DAT_00a2f710)(param_1,puVar1,param_3,param_4,param_5,1);
    }
  }
  return puVar1;
}

