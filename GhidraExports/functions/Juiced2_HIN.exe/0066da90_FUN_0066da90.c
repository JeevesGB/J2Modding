// FUN_0066da90 at 0066da90

void FUN_0066da90(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  int *unaff_ESI;
  
  iVar1 = *unaff_ESI;
  if ((*(int *)(iVar1 + 0x58) - *(int *)(iVar1 + 0x54) & 0xfffffffcU) == 0) {
    FUN_0066f530();
  }
  uVar2 = *(uint *)(iVar1 + 0x58);
  puVar3 = *(undefined4 **)(uVar2 - 4);
  if (*(uint *)(iVar1 + 0x54) < uVar2) {
    *(uint *)(iVar1 + 0x58) = uVar2 - 4;
  }
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = FUN_0066f3a0(puVar3,param_1,param_2,*unaff_ESI);
  }
  iVar1 = unaff_ESI[2];
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 4) == unaff_ESI[1]) {
      *(undefined4 **)(iVar1 + 4) = puVar3;
      FUN_0066e1e0((byte *)unaff_ESI[1]);
      unaff_ESI[1] = (int)puVar3;
      return;
    }
    *(undefined4 **)(iVar1 + 4 + ((*(int *)(iVar1 + 8) != unaff_ESI[1]) + 1) * 4) = puVar3;
    FUN_0066e1e0((byte *)unaff_ESI[1]);
    unaff_ESI[1] = (int)puVar3;
    return;
  }
  *(undefined4 **)(*unaff_ESI + 0x68) = puVar3;
  FUN_0066e1e0((byte *)unaff_ESI[1]);
  unaff_ESI[1] = (int)puVar3;
  return;
}

