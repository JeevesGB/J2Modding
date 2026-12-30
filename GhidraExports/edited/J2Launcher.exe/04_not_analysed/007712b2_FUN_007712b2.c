// FUN_007712b2 at 007712b2

undefined4 FUN_007712b2(undefined4 *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  puVar1 = (undefined4 *)FUN_007711cf(param_3,param_4);
  if ((puVar1 != (undefined4 *)0x0) && (puVar1[2] == 0)) {
    if (param_2 != (int *)0x0) {
      uVar3 = puVar1[1];
      puVar4 = (undefined4 *)*puVar1;
      puVar5 = (undefined4 *)*param_2;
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
      *param_2 = *param_2 + puVar1[1];
    }
    if (param_1 != (undefined4 *)0x0) {
      *param_1 = puVar1[1];
    }
    return 1;
  }
  return 0;
}

