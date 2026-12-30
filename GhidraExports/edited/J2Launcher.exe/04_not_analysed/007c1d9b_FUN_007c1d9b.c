// FUN_007c1d9b at 007c1d9b

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void FUN_007c1d9b(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  
  FUN_007c3ba5(param_1);
  if (*(int *)(param_1[0x16] + 0x364) != 0) {
    FUN_0076602c(*(int *)(param_1[0x16] + 0x364),FUN_00764d66);
  }
  if (*(int *)(param_1[0x16] + 0x114) != 0) {
    FUN_0076374b(*(int *)(param_1[0x16] + 0x114));
    *(undefined4 *)(param_1[0x16] + 0x114) = 0;
  }
  iVar5 = param_1[0x16];
  uVar1 = *(undefined4 *)(iVar5 + 0xf0);
  uVar2 = *(undefined4 *)(iVar5 + 0xe0);
  uVar3 = *(undefined4 *)(iVar5 + 0xe4);
  uVar4 = *(undefined4 *)(iVar5 + 0xf4);
  FUN_00764ae1(iVar5 + 0x174);
  FUN_00764ae1(param_1[0x16] + 0x184);
  puVar6 = (undefined4 *)param_1[0x16];
  for (iVar5 = 0xe2; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar6 = 0;
    puVar6 = puVar6 + 1;
  }
  *(undefined4 *)(param_1[0x16] + 0xe0) = uVar2;
  *(undefined4 *)(param_1[0x16] + 0xf0) = uVar1;
  *(undefined4 *)(param_1[0x16] + 0xe4) = uVar3;
  *(undefined4 *)(param_1[0x16] + 0xf4) = uVar4;
  FUN_007bd4cd(param_1);
  param_1[0x14] = 0;
  *(undefined4 *)(param_1[0x16] + 0x1a8) = 0;
  *(undefined4 *)(param_1[0x16] + 0x1ac) = 0;
  *(undefined4 *)(param_1[0x16] + 0x1b0) = 0;
  *(undefined4 *)(param_1[0x16] + 0x1b4) = 0;
  *param_1 = 0x300;
  return;
}

