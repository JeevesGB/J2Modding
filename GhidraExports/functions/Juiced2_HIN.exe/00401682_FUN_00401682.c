// FUN_00401682 at 00401682

void FUN_00401682(void)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 *unaff_ESI;
  
  unaff_ESI[0xf] = 1;
  unaff_ESI[0x10] = 1;
  unaff_ESI[2] = 0x3f000000;
  unaff_ESI[4] = 0x3f000000;
  unaff_ESI[3] = 0x3f000000;
  unaff_ESI[5] = 0x3f000000;
  unaff_ESI[6] = 0x3f000000;
  FUN_00402765();
  if ((DAT_007a08e8 != (int *)0x0) && ((int *)*DAT_007a08e8 != (int *)0x0)) {
    iVar2 = (**(code **)(*(int *)*DAT_007a08e8 + 8))();
    piVar3 = DAT_007a08e8;
    if (iVar2 != 0) {
      unaff_ESI[7] = 1;
      unaff_ESI[8] = 1;
      goto LAB_004016e3;
    }
  }
  piVar3 = DAT_007a08e8;
  unaff_ESI[7] = 0;
  unaff_ESI[8] = 0;
LAB_004016e3:
  if (piVar3 != (int *)0x0) {
    iVar2 = (**(code **)(*(int *)*piVar3 + 8))();
    if (iVar2 - 1U < 4) {
      unaff_ESI[7] = 1;
      unaff_ESI[8] = 1;
    }
    else {
      unaff_ESI[7] = 0;
      unaff_ESI[8] = 0;
    }
  }
  uVar1 = DAT_00789df0;
  unaff_ESI[0xd] = 1;
  unaff_ESI[9] = 0;
  unaff_ESI[10] = 0;
  unaff_ESI[0xb] = 0;
  unaff_ESI[0xc] = 0;
  unaff_ESI[0xe] = uVar1;
  unaff_ESI[0x11] = 0;
  unaff_ESI[0x12] = 0;
  unaff_ESI[0x13] = 0;
  unaff_ESI[0x14] = 0;
  unaff_ESI[0x17] = DAT_007a0d4c;
  unaff_ESI[0x15] = 1;
  unaff_ESI[0x16] = 1;
  unaff_ESI[0x18] = 0;
  unaff_ESI[0x19] = 0;
  unaff_ESI[0x1a] = 0;
  unaff_ESI[0x1d] = 1;
  unaff_ESI[0x1e] = 1;
  *unaff_ESI = 0;
  unaff_ESI[0x21] = 0;
  unaff_ESI[0x22] = 0;
  unaff_ESI[0x24] = 1;
  unaff_ESI[0x28] = 1;
  unaff_ESI[0x1b] = 0x3f000000;
  unaff_ESI[0x1c] = 0x3f000000;
  unaff_ESI[0x1f] = 0x3f000000;
  unaff_ESI[0x20] = 0x3f000000;
  unaff_ESI[1] = 0;
  *(undefined1 *)(unaff_ESI + 0x23) = 2;
  *(undefined1 *)((int)unaff_ESI + 0x8d) = 2;
  *(undefined1 *)((int)unaff_ESI + 0x8e) = 3;
  *(undefined1 *)(unaff_ESI + 0x25) = 4;
  unaff_ESI[0x26] = 10;
  *(undefined1 *)(unaff_ESI + 0x27) = 2;
  *(undefined1 *)((int)unaff_ESI + 0x9d) = 7;
  *(undefined1 *)((int)unaff_ESI + 0x9e) = 3;
  *(undefined1 *)(unaff_ESI + 0x29) = 2;
  *(undefined4 *)((int)unaff_ESI + 0xa5) = 0;
  *(undefined4 *)((int)unaff_ESI + 0xa9) = 0;
  *(undefined4 *)((int)unaff_ESI + 0xad) = 0;
  *(undefined2 *)((int)unaff_ESI + 0xb1) = 0;
  unaff_ESI[0x2d] = 0x3f000000;
  unaff_ESI[0x2e] = 0x3f000000;
  unaff_ESI[0x2f] = 0x3f000000;
  return;
}

