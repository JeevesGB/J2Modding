// FUN_007c1b75 at 007c1b75

undefined4 FUN_007c1b75(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (*(int *)(*(int *)(param_1 + 0x58) + 0xe0) == 0) {
    iVar2 = (*(byte *)(param_1 + 0xf4) & 0x20) * 0x200 + 0x4805;
    iVar1 = FUN_007635ad(iVar2,s___ssl_s3_both_c_00c8b4f8,0x25a);
    if (iVar1 != 0) {
      *(int *)(*(int *)(param_1 + 0x58) + 0xe0) = iVar1;
      *(int *)(*(int *)(param_1 + 0x58) + 0xe4) = iVar2;
      goto LAB_007c1bc5;
    }
LAB_007c1be9:
    FUN_00762a94(0x14,0x9c,0x41,s___ssl_s3_both_c_00c8b4f8,0x26c);
    uVar3 = 0;
  }
  else {
LAB_007c1bc5:
    if (*(int *)(*(int *)(param_1 + 0x58) + 0xf0) == 0) {
      iVar2 = FUN_007635ad(0x490a,s___ssl_s3_both_c_00c8b4f8,0x264);
      if (iVar2 == 0) goto LAB_007c1be9;
      *(int *)(*(int *)(param_1 + 0x58) + 0xf0) = iVar2;
      *(undefined4 *)(*(int *)(param_1 + 0x58) + 0xf4) = 0x490a;
    }
    *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(*(int *)(param_1 + 0x58) + 0xe0);
    uVar3 = 1;
  }
  return uVar3;
}

