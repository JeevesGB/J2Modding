// FUN_004c3a63 at 004c3a63

void FUN_004c3a63(int param_1)

{
  uint *puVar1;
  undefined1 *puVar2;
  int unaff_ESI;
  int iVar3;
  int local_c;
  
  local_c = 0x32;
  iVar3 = unaff_ESI;
  do {
    FUN_00460c3b(iVar3);
    iVar3 = iVar3 + 0x84;
    local_c = local_c + -1;
  } while (local_c != 0);
  *(undefined4 *)(unaff_ESI + 0x19c8) = *(undefined4 *)(param_1 + 0x19c8);
  puVar1 = (uint *)(unaff_ESI + 0x19cc);
  *puVar1 = *puVar1 ^ (*puVar1 ^ *(uint *)(param_1 + 0x19cc)) & 1;
  *puVar1 = (*(uint *)(param_1 + 0x19cc) ^ *puVar1) & 2 ^ *puVar1;
  puVar2 = (undefined1 *)(unaff_ESI + 0x19d0);
  iVar3 = 0x20;
  do {
    *puVar2 = puVar2[param_1 - unaff_ESI];
    puVar2 = puVar2 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  *(undefined4 *)(unaff_ESI + 0x19f0) = *(undefined4 *)(param_1 + 0x19f0);
  return;
}

