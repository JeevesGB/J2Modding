// FUN_005d82e0 at 005d82e0

void FUN_005d82e0(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 unaff_EDI;
  
  puVar1 = (undefined *)FUN_005db69c(PTR_PTR_00ad5210);
  if (puVar1 < PTR_DAT_00ad520c + (4 - (int)PTR_PTR_00ad5210)) {
    puVar2 = (undefined *)0x800;
    if (puVar1 < (undefined *)0x800) {
      puVar2 = puVar1;
    }
    puVar2 = (undefined *)FUN_005db4ea(PTR_PTR_00ad5210,puVar2 + (int)puVar1);
    if (puVar2 == (undefined *)0x0) {
      puVar2 = (undefined *)FUN_005db4ea(PTR_PTR_00ad5210,puVar1 + 0x10);
      if (puVar2 == (undefined *)0x0) {
        return;
      }
    }
    PTR_DAT_00ad520c = puVar2 + ((int)PTR_DAT_00ad520c - (int)PTR_PTR_00ad5210 >> 2) * 4;
    PTR_PTR_00ad5210 = puVar2;
  }
  *(undefined4 *)PTR_DAT_00ad520c = unaff_EDI;
  PTR_DAT_00ad520c = PTR_DAT_00ad520c + 4;
  return;
}

