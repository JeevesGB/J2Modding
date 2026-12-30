// FUN_0048035e at 0048035e

void FUN_0048035e(void)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined1 *unaff_ESI;
  
  puVar2 = (undefined1 *)FUN_0047fd0c();
  if ((undefined4 *)(puVar2 + 0x10) != (undefined4 *)0x0) {
    *(undefined4 *)(puVar2 + 0x10) = *(undefined4 *)(unaff_ESI + 0x10);
    *(undefined4 *)(puVar2 + 0x14) = *(undefined4 *)(unaff_ESI + 0x14);
  }
  uVar1 = *unaff_ESI;
  *(undefined4 *)(puVar2 + 8) = 0;
  *(undefined4 *)(puVar2 + 0xc) = 0;
  *puVar2 = uVar1;
  return;
}

