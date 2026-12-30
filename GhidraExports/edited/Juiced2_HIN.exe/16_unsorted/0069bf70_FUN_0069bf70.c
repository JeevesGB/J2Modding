// FUN_0069bf70 at 0069bf70

uint FUN_0069bf70(void)

{
  int iVar1;
  int iVar2;
  int unaff_ESI;
  
  if ((unaff_ESI == 0) || (iVar1 = *(int *)(unaff_ESI + 0x1c), iVar1 == 0)) {
    return 0xfffffffe;
  }
  iVar2 = *(int *)(iVar1 + 4);
  if (((iVar2 != 0x2a) && (iVar2 != 0x71)) && (iVar2 != 0x29a)) {
    return 0xfffffffe;
  }
  if (*(int *)(iVar1 + 8) != 0) {
    (**(code **)(unaff_ESI + 0x24))();
  }
  if (*(int *)(*(int *)(unaff_ESI + 0x1c) + 0x3c) != 0) {
    (**(code **)(unaff_ESI + 0x24))();
  }
  if (*(int *)(*(int *)(unaff_ESI + 0x1c) + 0x38) != 0) {
    (**(code **)(unaff_ESI + 0x24))();
  }
  if (*(int *)(*(int *)(unaff_ESI + 0x1c) + 0x30) != 0) {
    (**(code **)(unaff_ESI + 0x24))();
  }
  (**(code **)(unaff_ESI + 0x24))();
  *(undefined4 *)(unaff_ESI + 0x1c) = 0;
  return (iVar2 != 0x71) - 1 & 0xfffffffd;
}

