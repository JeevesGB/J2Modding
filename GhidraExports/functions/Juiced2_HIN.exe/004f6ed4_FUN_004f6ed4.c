// FUN_004f6ed4 at 004f6ed4

void FUN_004f6ed4(void)

{
  int iVar1;
  undefined1 *puVar2;
  
  iVar1 = FUN_004f6f78();
  *(undefined4 *)(iVar1 + 0x260) = 0;
  *(undefined4 *)(iVar1 + 0x14) = 0x3f800000;
  puVar2 = (undefined1 *)(iVar1 + 0x3c);
  iVar1 = 8;
  do {
    *(undefined4 *)(puVar2 + -0x1c) = 0;
    *puVar2 = 0;
    puVar2[1] = 0;
    *(undefined4 *)(puVar2 + 4) = 0;
    *(undefined4 *)(puVar2 + 0x104) = 0;
    puVar2[0x120] = 0;
    puVar2[0x121] = 0;
    *(undefined4 *)(puVar2 + 0x124) = 0;
    puVar2 = puVar2 + 0x24;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}

