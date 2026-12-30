// FUN_0069b6f0 at 0069b6f0

undefined4 FUN_0069b6f0(void)

{
  int iVar1;
  undefined4 *puVar2;
  int unaff_ESI;
  
  if (unaff_ESI == 0) {
    return 0xfffffffe;
  }
  *(undefined4 *)(unaff_ESI + 0x18) = 0;
  if (*(int *)(unaff_ESI + 0x20) == 0) {
    *(code **)(unaff_ESI + 0x20) = FUN_0069b580;
  }
  if (*(int *)(unaff_ESI + 0x24) == 0) {
    *(undefined1 **)(unaff_ESI + 0x24) = &LAB_0069b5d0;
  }
  iVar1 = (**(code **)(unaff_ESI + 0x20))(0x18);
  *(int *)(unaff_ESI + 0x1c) = iVar1;
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x14) = 0;
    *(undefined4 *)(*(int *)(unaff_ESI + 0x1c) + 0xc) = 0;
    *(undefined4 *)(*(int *)(unaff_ESI + 0x1c) + 0x10) = 0xf;
    puVar2 = FUN_0069cce0(~-(uint)(*(int *)(*(int *)(unaff_ESI + 0x1c) + 0xc) != 0) & 0x69d7f0,
                          0x8000);
    *(undefined4 **)(*(int *)(unaff_ESI + 0x1c) + 0x14) = puVar2;
    if (*(int *)(*(int *)(unaff_ESI + 0x1c) + 0x14) != 0) {
      FUN_0069b670();
      return 0;
    }
    FUN_0069b6b0();
  }
  return 0xfffffffc;
}

