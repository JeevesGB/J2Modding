// FUN_00769cc5 at 00769cc5

void FUN_00769cc5(int param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  if (param_1 != 0) {
    if (*(undefined4 **)(param_1 + 4) != (undefined4 *)0x0) {
      uVar2 = *(uint *)(param_1 + 8);
      puVar3 = *(undefined4 **)(param_1 + 4);
      for (uVar1 = uVar2 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
        *puVar3 = 0;
        puVar3 = puVar3 + 1;
      }
      for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
        *(undefined1 *)puVar3 = 0;
        puVar3 = (undefined4 *)((int)puVar3 + 1);
      }
      FUN_0076374b(*(undefined4 *)(param_1 + 4));
    }
    FUN_0076374b(param_1);
  }
  return;
}

