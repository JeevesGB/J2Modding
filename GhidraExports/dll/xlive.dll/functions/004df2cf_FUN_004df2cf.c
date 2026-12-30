// FUN_004df2cf at 004df2cf

void __fastcall FUN_004df2cf(undefined4 *param_1)

{
  MMRESULT MVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  iVar3 = 0;
  uVar4 = 0;
  do {
    puVar5 = (undefined4 *)(param_1[2] + iVar3);
    for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
    }
    *(undefined4 *)(iVar3 + param_1[2]) = *(undefined4 *)(param_1[1] + 4 + uVar4);
    *(undefined4 *)(param_1[2] + 4 + iVar3) = *(undefined4 *)(param_1[1] + 8 + uVar4);
    *(uint *)(param_1[2] + 0xc + iVar3) = param_1[1] + uVar4;
    uVar4 = uVar4 + 0x28;
    iVar3 = iVar3 + 0x20;
  } while (uVar4 < 4000);
  uVar4 = 0;
  do {
    iVar3 = FUN_004df272(param_1[1] + uVar4);
    if (iVar3 != 0) {
      return;
    }
    uVar4 = uVar4 + 0x28;
  } while (uVar4 < 4000);
  MVar1 = waveInStart((HWAVEIN)*param_1);
  FUN_004dc7bd(MVar1);
  return;
}

