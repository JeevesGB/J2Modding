// FUN_00650520 at 00650520

void FUN_00650520(void)

{
  uint uVar1;
  void *pvVar2;
  int unaff_ESI;
  
  uVar1 = *(uint *)(unaff_ESI + 0x10e4);
  pvVar2 = (void *)(uVar1 << 4 ^ uVar1);
  if (((uint)pvVar2 & 0x3c000) != 0) {
    pvVar2 = (void *)FUN_00650150(pvVar2,(int)(uVar1 << 0xe) >> 0x1c);
    FUN_00650490(pvVar2);
    return;
  }
  return;
}

