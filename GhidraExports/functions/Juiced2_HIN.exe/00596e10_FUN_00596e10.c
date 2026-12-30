// FUN_00596e10 at 00596e10

void FUN_00596e10(void)

{
  undefined4 *puVar1;
  ushort uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  puVar1 = DAT_007a0c80;
  puVar4 = DAT_007a0c80;
  puVar5 = DAT_007a0c80 + 0x100;
  for (iVar3 = 0x100; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  iVar3 = 0;
  do {
    if ((((DAT_007a0b90 == 0) || (iVar3 == 0x10)) || (iVar3 == 0x11)) || (iVar3 == 0x12)) {
      puVar1[iVar3] = 0;
    }
    else {
      uVar2 = GetAsyncKeyState(iVar3);
      puVar1[iVar3] = (uint)((uVar2 & 0x8001) != 0);
    }
    if ((puVar1[iVar3] != 0) && (puVar1[iVar3 + 0x100] == 0)) {
      *(char *)(puVar1 + 0x200) = (char)iVar3;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x100);
  if (*(char *)(puVar1 + 0x200) == -0x5e) {
    uVar2 = GetAsyncKeyState(0x12);
    if ((uVar2 & 0x8001) != 0) {
      *(undefined1 *)(puVar1 + 0x200) = 0xa5;
    }
  }
  return;
}

