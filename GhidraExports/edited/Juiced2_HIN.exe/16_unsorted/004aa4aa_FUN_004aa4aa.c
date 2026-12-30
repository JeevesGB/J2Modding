// FUN_004aa4aa at 004aa4aa

bool FUN_004aa4aa(int param_1)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  FUN_004a9ebb();
  FUN_00457a84();
  FUN_004099f3();
  iVar5 = DAT_007992b8[0x5e7];
  piVar3 = DAT_007992b8;
  if (iVar5 < *DAT_007992b8) {
    iVar4 = iVar5 * 0x78;
    do {
      piVar1 = *(int **)(iVar4 + 0xc + (int)piVar3);
      if (((char)piVar1[9] == '\0') &&
         (FUN_004aa438(param_1,piVar1,local_1c,uStack_18,uStack_14,uStack_10), piVar3 = DAT_007992b8
         , (*(int *)(param_1 + 0x6c) - *(int *)(param_1 + 0x68) & 0xfffffffcU) == 0x28)) break;
      iVar5 = iVar5 + 1;
      iVar4 = iVar4 + 0x78;
    } while (iVar5 < *piVar3);
  }
  if (((uint)(*(int *)(param_1 + 0x6c) - *(int *)(param_1 + 0x68) >> 2) < 10) &&
     (iVar5 = piVar3[0x5e7], iVar5 < *piVar3)) {
    iVar4 = iVar5 * 0x78;
    do {
      piVar1 = *(int **)(iVar4 + 0xc + (int)piVar3);
      uVar2 = piVar1[9];
      if ((((uVar2 & 0xf8) == 0) && (((byte)uVar2 & 7) == 1)) &&
         (FUN_004aa438(param_1,piVar1,local_1c,uStack_18,uStack_14,uStack_10), piVar3 = DAT_007992b8
         , (*(int *)(param_1 + 0x6c) - *(int *)(param_1 + 0x68) & 0xfffffffcU) == 0x28)) break;
      iVar5 = iVar5 + 1;
      iVar4 = iVar4 + 0x78;
    } while (iVar5 < *piVar3);
  }
  return (*(int *)(param_1 + 0x6c) - *(int *)(param_1 + 0x68) & 0xfffffffcU) != 0;
}

