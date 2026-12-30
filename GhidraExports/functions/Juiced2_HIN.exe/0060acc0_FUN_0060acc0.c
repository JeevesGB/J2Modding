// FUN_0060acc0 at 0060acc0

void FUN_0060acc0(void)

{
  int *unaff_ESI;
  
  if (unaff_ESI[8] != 0) {
    if (DAT_007a0df8 != 0) {
      FUN_004320d2();
    }
    unaff_ESI[8] = 0;
    (**(code **)(*(int *)unaff_ESI[2] + 0x108))((int *)unaff_ESI[2]);
    (**(code **)(*(int *)unaff_ESI[2] + 0x10c))((int *)unaff_ESI[2]);
    if (*(int *)(unaff_ESI[7] + 0x2c) != 0) {
      (**(code **)(**(int **)(*unaff_ESI + 8) + 0x178))
                (*(int **)(*unaff_ESI + 8),0,&DAT_007b1d90,0x30);
    }
  }
  return;
}

