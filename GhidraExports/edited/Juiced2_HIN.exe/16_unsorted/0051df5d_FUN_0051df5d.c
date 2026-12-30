// FUN_0051df5d at 0051df5d

undefined4 __fastcall FUN_0051df5d(int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  if (*(int *)(param_1 + 0x48) == 0) {
    FUN_004320d2();
  }
  piVar1 = (int *)(*(int *)(param_1 + 4) * 0x14 + 0xb8 + *(int *)(DAT_007992bc + 0x50));
  iVar3 = piVar1[2];
  if (piVar1[1] == iVar3 * 0x34 + *piVar1) {
    uVar2 = ((uint)(iVar3 * 3) >> 1) + 1;
    if (iVar3 == 0) {
      uVar2 = 1;
    }
    FUN_0052471d(piVar1,uVar2);
  }
  puVar5 = (undefined4 *)piVar1[1];
  piVar1[1] = (int)(puVar5 + 0xd);
  if (puVar5 != (undefined4 *)0x0) {
    puVar4 = (undefined4 *)(param_1 + 0x10);
    for (iVar3 = 0xd; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
  }
  *(undefined4 *)(param_1 + 0x48) = 0;
  return 1;
}

