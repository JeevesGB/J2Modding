// FUN_005347d0 at 005347d0

void FUN_005347d0(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int *unaff_ESI;
  
  iVar1 = unaff_ESI[2];
  if (unaff_ESI[1] == iVar1 * 0x90 + *unaff_ESI) {
    uVar3 = ((uint)(iVar1 * 3) >> 1) + 1;
    if (iVar1 == 0) {
      uVar3 = 1;
    }
    FUN_00534890(uVar3);
  }
  puVar2 = (undefined4 *)unaff_ESI[1];
  unaff_ESI[1] = (int)(puVar2 + 0x24);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_00534f80(puVar2,param_1);
  }
  return;
}

