// FUN_004c4008 at 004c4008

void FUN_004c4008(undefined2 *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  
  FUN_004c40f9();
  if (param_1 + 2 != (undefined2 *)0x0) {
    param_1[2] = *param_1;
  }
  *(undefined4 *)(param_1 + 4) = 0;
  piVar1 = FUN_00571db0();
  puVar2 = (undefined4 *)FUN_0056e300(0x24,0x10,0,0,piVar1);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
    puVar2[3] = 0;
    puVar2[4] = 0;
    puVar2[5] = 0;
    puVar2[6] = 0;
    puVar2[7] = 0;
    puVar2[8] = 0;
  }
  *(undefined4 **)(param_1 + 6) = puVar2;
  piVar1 = FUN_00571db0();
  uVar3 = FUN_0056e300(0x4c,0x10,0,0,piVar1);
  *(undefined4 *)(param_1 + 0x20) = uVar3;
  FUN_004c2646(7,*(int *)(param_1 + 6),0x24,FUN_004c4246);
  FUN_004c2646(8,*(int *)(param_1 + 0x20),0x4c,FUN_004c4292);
  *(undefined4 *)(param_1 + 0x1a) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  puVar2 = (undefined4 *)FUN_0057bb10(0x3dcccccd,1);
  puVar5 = (undefined4 *)(param_1 + 0x48);
  for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar5 = puVar5 + 1;
  }
  *(undefined4 *)(param_1 + 0x56) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  return;
}

