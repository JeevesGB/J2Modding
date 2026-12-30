// FUN_005ddb10 at 005ddb10

void FUN_005ddb10(int param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  
  if ((*(byte *)(param_1 + 0x20) & 1) == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(param_1 + 0x24);
  }
  uVar5 = 0;
  piVar4 = (int *)(iVar3 + 0x34 + param_1);
  if (*(int *)(param_1 + 0x28) != 0) {
    do {
      iVar1 = *piVar4;
      iVar3 = piVar4[1];
      *(undefined4 *)(iVar1 + 0x20 + iVar3) = *param_2;
      iVar3 = iVar1 + 0x20 + iVar3;
      *(undefined4 *)(iVar3 + 4) = param_2[1];
      *(undefined4 *)(iVar3 + 8) = param_2[2];
      *(undefined4 *)(iVar3 + 0xc) = param_2[3];
      *(undefined4 *)(iVar3 + 0x10) = param_2[4];
      *(undefined4 *)(iVar3 + 0x14) = param_2[5];
      *(undefined4 *)(iVar3 + 0x18) = param_2[6];
      *(undefined4 *)(iVar3 + 0x1c) = param_2[7];
      *(undefined4 *)(iVar3 + 0x20) = param_2[8];
      *(undefined4 *)(iVar3 + 0x24) = param_2[9];
      *(undefined4 *)(iVar3 + 0x28) = param_2[10];
      *(undefined4 *)(iVar3 + 0x2c) = param_2[0xb];
      *(undefined4 *)(iVar3 + 0x30) = param_2[0xc];
      *(undefined4 *)(iVar3 + 0x34) = param_2[0xd];
      *(undefined4 *)(iVar3 + 0x38) = param_2[0xe];
      *(undefined4 *)(iVar3 + 0x3c) = param_2[0xf];
      uVar2 = piVar4[1];
      if (uVar2 < *(uint *)(iVar1 + 4)) {
        *(uint *)(iVar1 + 4) = uVar2;
      }
      if (*(uint *)(iVar1 + 8) < uVar2 + 0x40) {
        *(uint *)(iVar1 + 8) = uVar2 + 0x40;
      }
      uVar5 = uVar5 + 1;
      piVar4 = piVar4 + 2;
    } while (uVar5 < *(uint *)(param_1 + 0x28));
  }
  return;
}

