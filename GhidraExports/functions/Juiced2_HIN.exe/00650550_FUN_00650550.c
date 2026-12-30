// FUN_00650550 at 00650550

void FUN_00650550(void)

{
  uint uVar1;
  uint in_EAX;
  uint uVar2;
  int unaff_EDI;
  float fVar3;
  
  if ((in_EAX == 0) || ((*(byte *)(unaff_EDI + 0x10e4) & 3) == 0)) {
    uVar1 = *(uint *)(unaff_EDI + 0x10e4);
    fVar3 = 0.0;
    uVar2 = (in_EAX & 1) * 2 | uVar1 & 0xfffffff8;
    *(undefined4 *)(unaff_EDI + 0x107c) = 0;
    *(uint *)(unaff_EDI + 0x10e4) = uVar2;
    if ((in_EAX != 0) &&
       (((uVar1 & 0x3c000) == 0x8000 &&
        (FUN_0064f840(unaff_EDI), fVar3 < *(float *)(*(int *)(unaff_EDI + 0x1004) + 0x140))))) {
      *(uint *)(unaff_EDI + 0x10e4) = uVar2 | 4;
    }
  }
  return;
}

