// FUN_0041a3c4 at 0041a3c4

void FUN_0041a3c4(int param_1)

{
  int iVar1;
  int *piVar2;
  byte *pbVar3;
  float in_XMM0_Da;
  undefined4 uVar4;
  
  iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0xc) + 0x270) + 0x26c);
  if (((iVar1 != 1) && (iVar1 != 6)) && (iVar1 != 2)) {
    FUN_004015c3(*(uint *)(*(int *)(param_1 + 0x10) + 0x128));
    if (in_XMM0_Da <= 0.2) {
      uVar4 = 0;
    }
    else {
      uVar4 = 0x3f800000;
    }
    *(undefined4 *)(*(int *)(*(int *)(param_1 + 0xc) + 0x1a8) + 0x108c) = uVar4;
    piVar2 = (int *)FUN_00409b80();
    iVar1 = *piVar2;
    if (iVar1 != 0) {
      FUN_0056f0c0();
    }
    if (((0.0 < *(float *)(*(int *)(*(int *)(param_1 + 0xc) + 0x1a8) + 0x108c)) && (iVar1 != 0)) &&
       ((*(int *)(iVar1 + 0x30) == *(int *)(param_1 + 0xc) &&
        ((*(int *)(iVar1 + 0x28) != 0 && (*(int *)(iVar1 + 0x2c) == 0)))))) {
      pbVar3 = (byte *)(*(int *)(*(int *)(iVar1 + 0x14) + 0x28) + *(int *)(iVar1 + 0x20));
      *pbVar3 = *pbVar3 | 4;
    }
    FUN_00499328();
  }
  return;
}

