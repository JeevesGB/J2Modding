// FUN_00486f79 at 00486f79

void __fastcall FUN_00486f79(int param_1)

{
  float fVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  iVar2 = *(int *)(param_1 + 0xc);
  iVar5 = *(int *)(param_1 + 0x104) * 0xc + *(int *)(*(int *)(iVar2 + 0x10) + 0x54);
  iVar4 = *(int *)(iVar5 + 8);
  if ((((-1 < iVar4) && (iVar4 < *(int *)(iVar2 + 0x4c) - *(int *)(iVar2 + 0x48) >> 2)) &&
      (*(int *)(*(int *)(*(int *)(iVar2 + 0x58) + iVar4 * 4) + 0x17c) < *(int *)(param_1 + 0x17c)))
     && (fVar1 = *(float *)(iVar5 + 4), fVar1 != 0.0)) {
    *(float *)(param_1 + 0x108) = *(float *)(param_1 + 0x164) - fVar1;
  }
  iVar2 = *(int *)(iVar2 + 0x10);
  uVar3 = *(undefined4 *)(param_1 + 8);
  iVar4 = *(int *)(param_1 + 0x104) * 0xc;
  *(undefined4 *)(*(int *)(iVar2 + 0x54) + 4 + iVar4) = *(undefined4 *)(param_1 + 0x164);
  *(undefined4 *)(*(int *)(iVar2 + 0x54) + 8 + iVar4) = uVar3;
  return;
}

