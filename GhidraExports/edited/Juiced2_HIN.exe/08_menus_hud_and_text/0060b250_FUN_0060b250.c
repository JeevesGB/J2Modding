// FUN_0060b250 at 0060b250

uint FUN_0060b250(void)

{
  int iVar1;
  char *unaff_ESI;
  int unaff_EDI;
  
  iVar1 = __stricmp("driverproduct",unaff_ESI);
  if (iVar1 == 0) {
    return (uint)*(ushort *)(unaff_EDI + 0x426);
  }
  iVar1 = __stricmp("driverversion",unaff_ESI);
  if (iVar1 == 0) {
    return (uint)*(ushort *)(unaff_EDI + 0x424);
  }
  iVar1 = __stricmp("driversubversion",unaff_ESI);
  if (iVar1 == 0) {
    return (uint)*(ushort *)(unaff_EDI + 0x422);
  }
  iVar1 = __stricmp("driverbuild",unaff_ESI);
  if (iVar1 == 0) {
    return (uint)*(ushort *)(unaff_EDI + 0x420);
  }
  iVar1 = __stricmp("vendorid",unaff_ESI);
  if (iVar1 == 0) {
    return *(uint *)(unaff_EDI + 0x428);
  }
  iVar1 = __stricmp("subsysid",unaff_ESI);
  if (iVar1 == 0) {
    return *(uint *)(unaff_EDI + 0x430);
  }
  iVar1 = __stricmp("revision",unaff_ESI);
  if (iVar1 == 0) {
    return *(uint *)(unaff_EDI + 0x434);
  }
  iVar1 = __stricmp("intel",unaff_ESI);
  if (iVar1 == 0) {
    return 0x8086;
  }
  iVar1 = __stricmp("ati",unaff_ESI);
  if (iVar1 == 0) {
    return 0x1002;
  }
  iVar1 = __stricmp("matrox",unaff_ESI);
  if (iVar1 == 0) {
    return 0x102b;
  }
  iVar1 = __stricmp("nvidia",unaff_ESI);
  if (iVar1 != 0) {
    iVar1 = __stricmp("3dlabs",unaff_ESI);
    if (iVar1 == 0) {
      return 0x3d3d;
    }
    iVar1 = __stricmp("canopus",unaff_ESI);
    if (iVar1 != 0) {
      iVar1 = __stricmp("dell",unaff_ESI);
      if (iVar1 != 0) {
        iVar1 = __stricmp("elsa",unaff_ESI);
        if (iVar1 != 0) {
          iVar1 = __stricmp("s3",unaff_ESI);
          if (iVar1 == 0) {
            return 0x5333;
          }
          FUN_004320d2();
          return 0;
        }
      }
    }
  }
  return 0x10de;
}

