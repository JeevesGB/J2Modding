// FUN_007c2223 at 007c2223

undefined4 FUN_007c2223(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  
  iVar2 = *(int *)(param_1 + 0x58);
  uVar4 = 0;
  if (((*(int *)(iVar2 + 0x1a8) != 0) && (*(int *)(iVar2 + 0xec) == 0)) &&
     (*(int *)(iVar2 + 0xfc) == 0)) {
    uVar3 = FUN_007bd500(param_1);
    if ((uVar3 & 0x3000) == 0) {
      *(undefined4 *)(param_1 + 0x34) = 0x3004;
      *(undefined4 *)(*(int *)(param_1 + 0x58) + 0x1a8) = 0;
      piVar1 = (int *)(*(int *)(param_1 + 0x58) + 0x1b0);
      *piVar1 = *piVar1 + 1;
      piVar1 = (int *)(*(int *)(param_1 + 0x58) + 0x1ac);
      *piVar1 = *piVar1 + 1;
      uVar4 = 1;
    }
  }
  return uVar4;
}

