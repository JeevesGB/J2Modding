// FUN_0045eac3 at 0045eac3

void FUN_0045eac3(void)

{
  int iVar1;
  void *this;
  void *this_00;
  int unaff_ESI;
  
  if ((((*(int *)(DAT_007a08e8 + 0x41c) == 6) && (*(int *)(DAT_007a08e8 + 0x434) != 0)) &&
      (iVar1 = FUN_004f6235(DAT_007992a4,0), iVar1 != 0)) &&
     ((iVar1 = FUN_004f6235(this,0), *(int *)(iVar1 + 0x2c) != unaff_ESI &&
      (*(int *)(unaff_ESI + 0x2b4) == 0)))) {
    iVar1 = FUN_004f6235(this_00,0);
    FUN_0045d895((uint)(ABS(*(float *)(*(int *)(*(int *)(iVar1 + 0x2c) + 0x270) + 0xb4) -
                            *(float *)(*(int *)(unaff_ESI + 0x270) + 0xb4)) <= 10000.0));
  }
  return;
}

