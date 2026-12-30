// FUN_0066f3a0 at 0066f3a0

undefined4 * FUN_0066f3a0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  undefined4 in_EAX;
  undefined4 *puVar2;
  undefined4 in_XMM0_Da;
  
  *param_1 = in_EAX;
  param_1[3] = in_XMM0_Da;
  FUN_0062da80();
  if ((*(int *)(param_4 + 0x34) - *(int *)(param_4 + 0x30) & 0xfffffffcU) == 0) {
    FUN_0066f470();
  }
  uVar1 = *(uint *)(param_4 + 0x34);
  puVar2 = *(undefined4 **)(uVar1 - 4);
  if (*(uint *)(param_4 + 0x30) < uVar1) {
    *(uint *)(param_4 + 0x34) = uVar1 - 4;
  }
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    *puVar2 = 0;
    FUN_0062da80();
  }
  param_1[1] = puVar2;
  if ((*(int *)(param_4 + 0x34) - *(int *)(param_4 + 0x30) & 0xfffffffcU) == 0) {
    FUN_0066f470();
  }
  uVar1 = *(uint *)(param_4 + 0x34);
  puVar2 = *(undefined4 **)(uVar1 - 4);
  if (*(uint *)(param_4 + 0x30) < uVar1) {
    *(uint *)(param_4 + 0x34) = uVar1 - 4;
  }
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = 0;
    FUN_0062da80();
    param_1[2] = puVar2;
    return param_1;
  }
  param_1[2] = 0;
  return param_1;
}

