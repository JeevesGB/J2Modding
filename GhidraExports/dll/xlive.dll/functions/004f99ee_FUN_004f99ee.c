// FUN_004f99ee at 004f99ee

undefined4 FUN_004f99ee(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = FUN_004f9969(0x20);
  if ((iVar1 != 0) && (iVar1 = FUN_004f9037(0x10), iVar1 != 0)) {
    puVar2 = (undefined4 *)FUN_004f9074();
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
    puVar2[3] = 0;
    return 0;
  }
  return 0x8007000e;
}

