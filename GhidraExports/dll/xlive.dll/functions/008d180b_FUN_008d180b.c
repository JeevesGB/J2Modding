// FUN_008d180b at 008d180b

void __fastcall FUN_008d180b(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 local_28 [8];
  int local_8;
  
  local_8 = param_1;
  iVar2 = FUN_008d158b();
  if (-1 < iVar2) {
    puVar4 = local_28;
    for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
    iVar2 = *(int *)(DAT_00a7b654 + 0x58);
    uVar3 = *(undefined4 *)(DAT_00a7b654 + 0xac);
    local_28[iVar2 * 2] = *(undefined4 *)(DAT_00a7b654 + 0xa8);
    local_28[iVar2 * 2 + 1] = uVar3;
    iVar1 = local_8;
    puVar4 = local_28;
    puVar5 = (undefined4 *)(param_1 + 0xb18);
    for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    *(undefined4 *)(param_1 + 0xb38) = 0x24;
    *(undefined1 *)(param_1 + 0xb3c) = 0;
    *(undefined4 *)(local_8 + 0xb10) = 0;
    uVar3 = FUN_0086b94c(0x20);
    FUN_00883e75(*(undefined4 *)(iVar1 + 0x10),uVar3);
    FUN_009c3acd(param_1 + 0xae8);
  }
  return;
}

