// FUN_005206b3 at 005206b3

void FUN_005206b3(void)

{
  void *this;
  int iVar1;
  int *piVar2;
  undefined4 extraout_ECX;
  int iVar3;
  int iVar4;
  
  FUN_004f435b();
  iVar4 = 0;
  if (0 < *(int *)(DAT_007992a4 + 4)) {
    iVar3 = 0;
    do {
      FUN_00459b5c(*(int **)(iVar3 + 0x34 + DAT_007992a4),0);
      FUN_004f1a45(*(int *)(*(int *)(iVar3 + 0x18 + DAT_007992a4) + 8) * 0x78 + 4 + DAT_007992b8,
                   (undefined1 *)0x1d,1,DAT_0078f290);
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + 0x80;
    } while (iVar4 < *(int *)(DAT_007992a4 + 4));
  }
  FUN_0048d0ef((int)*(short *)(DAT_007992b4 + 2));
  FUN_00466eba(*(int *)(DAT_007a08e8 + 0x88));
  if (*(int *)(*(int *)(DAT_007a08e8 + 0x48) + 0x28) != 0) {
    piVar2 = (int *)FUN_0041c36f(extraout_ECX,0);
    if (piVar2 != (int *)0x0) {
      FUN_00419ba9(piVar2);
      goto LAB_005207c6;
    }
  }
  iVar4 = *(int *)(DAT_007992a4 + 0x34);
  FUN_00415508();
  iVar1 = DAT_007a08e8;
  iVar3 = DAT_007992b8;
  *(int *)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x748) = iVar4;
  this = (void *)(*(int *)(*(int *)(*(int *)(iVar4 + 0x274) + 0x10) + 8) * 0x78 + 4 + iVar3);
  *(void **)(*(int *)(iVar1 + 0x3a4) + 0x680) = this;
  FUN_004152a3(this,"CircuitChaseCam_1",0,0,0);
LAB_005207c6:
  if (*(int *)(DAT_007992a8 + 0x18) == 0xc) {
    *(undefined4 *)(DAT_007992b0 + 0x3c) = *(undefined4 *)(DAT_007992b4 + 4);
  }
  return;
}

