// FUN_0047cad7 at 0047cad7

/* WARNING: Type propagation algorithm not settling */

void FUN_0047cad7(int param_1,int *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iStack_2c;
  int *local_28;
  float afStack_24 [2];
  int aiStack_1c [4];
  undefined4 local_c;
  
  aiStack_1c[1] = *(undefined4 *)(param_1 + 0x1ad8);
  aiStack_1c[2] = *(undefined4 *)(param_1 + 0x1ae0);
  aiStack_1c[3] = *(undefined4 *)(param_1 + 0x1adc);
  local_c = *(undefined4 *)(param_1 + 0x1ae4);
  piVar1 = *(int **)(*(int *)(param_1 + 0x1ab4) + 0x14);
  local_28 = piVar1;
  if (piVar1 != (int *)0x0) {
    FUN_0056f0c0();
  }
  (**(code **)(*piVar1 + 4))(afStack_24 + 1);
  puVar2 = (undefined4 *)FUN_0048030b();
  iVar3 = (**(code **)(*(int *)*puVar2 + 0x28))();
  FUN_0047f543();
  FUN_0040c61c((int *)afStack_24);
  if (iVar3 != 0) {
    iVar3 = 0;
    do {
      if (aiStack_1c[iVar3] != 0) {
        afStack_24[0] = 0.0;
        afStack_24[1] = 0.0;
        FUN_005ff2a0((void *)(param_1 + 0x1ae8),*param_2,afStack_24,(float *)(param_1 + 0x1b18));
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < 4);
  }
  FUN_0040c332(&iStack_2c);
  return;
}

