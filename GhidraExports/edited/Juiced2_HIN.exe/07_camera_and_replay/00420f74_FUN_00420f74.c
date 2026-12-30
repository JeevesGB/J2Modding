// FUN_00420f74 at 00420f74

undefined4 FUN_00420f74(void)

{
  int iVar1;
  int *unaff_ESI;
  
  if ((unaff_ESI[3] == 0) && (unaff_ESI[0x2a7] != 0)) {
    return 0;
  }
  unaff_ESI[0x2c0] = 1;
  iVar1 = FUN_00426119();
  *(uint *)(iVar1 + 0xdc) = *(uint *)(iVar1 + 0xdc) & 0xfffffffe;
  FUN_00420e9e((int)unaff_ESI);
  *(undefined4 *)(DAT_007a08e8 + 0x424) = 1;
  FUN_00420a96(unaff_ESI);
  return 1;
}

