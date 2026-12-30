// FUN_00765f03 at 00765f03

uint * FUN_00765f03(uint *param_1)

{
  uint *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  
  puVar1 = (uint *)FUN_00765cff(param_1[4]);
  if (puVar1 != (uint *)0x0) {
    puVar2 = (undefined4 *)
             FUN_00763627(puVar1[1],param_1[3] << 2,s___crypto_stack_stack_c_00c7f510,99);
    if (puVar2 != (undefined4 *)0x0) {
      puVar1[1] = (uint)puVar2;
      *puVar1 = *param_1;
      puVar5 = (undefined4 *)param_1[1];
      for (uVar3 = *param_1 & 0x3fffffff; uVar3 != 0; uVar3 = uVar3 - 1) {
        *puVar2 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar2 = puVar2 + 1;
      }
      for (iVar4 = 0; iVar4 != 0; iVar4 = iVar4 + -1) {
        *(undefined1 *)puVar2 = *(undefined1 *)puVar5;
        puVar5 = (undefined4 *)((int)puVar5 + 1);
        puVar2 = (undefined4 *)((int)puVar2 + 1);
      }
      puVar1[2] = param_1[2];
      puVar1[3] = param_1[3];
      puVar1[4] = param_1[4];
      return puVar1;
    }
    FUN_00765e5c(puVar1);
  }
  return (uint *)0x0;
}

