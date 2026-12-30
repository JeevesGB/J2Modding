// FUN_0061d1e0 at 0061d1e0

void FUN_0061d1e0(int *param_1)

{
  int iVar1;
  int unaff_ESI;
  
  *(undefined4 *)(unaff_ESI + 0x1c) = 0;
  *(undefined4 *)(unaff_ESI + 0x20) = 0;
  *(undefined4 *)(unaff_ESI + 0x24) = 0;
  *(undefined4 *)(unaff_ESI + 0x28) = 0;
  *(undefined4 *)(unaff_ESI + 0x30) = 0;
  *(undefined4 *)(unaff_ESI + 0x18) = 0;
  *(undefined4 *)(unaff_ESI + 0x50) = 0;
  *(undefined4 *)(unaff_ESI + 0x58) = 0;
  *(undefined4 *)(unaff_ESI + 0x54) = 0;
  *(undefined4 *)(unaff_ESI + 0x5c) = 0;
  *(undefined4 *)(unaff_ESI + 100) = 0;
  *(undefined4 *)(unaff_ESI + 0x4c) = 0;
  *(undefined4 *)(unaff_ESI + 0x84) = 0;
  *(undefined4 *)(unaff_ESI + 0x8c) = 0;
  *(undefined4 *)(unaff_ESI + 0x88) = 0;
  *(undefined4 *)(unaff_ESI + 0x90) = 0;
  *(undefined4 *)(unaff_ESI + 0x98) = 0;
  *(undefined4 *)(unaff_ESI + 0x80) = 0;
  *(undefined4 *)(unaff_ESI + 0xb8) = 0;
  *(undefined4 *)(unaff_ESI + 0xc0) = 0;
  *(undefined4 *)(unaff_ESI + 0xbc) = 0;
  *(undefined4 *)(unaff_ESI + 0xc4) = 0;
  *(undefined4 *)(unaff_ESI + 0xcc) = 0;
  *(undefined4 *)(unaff_ESI + 0xb4) = 0;
  *(undefined4 *)(unaff_ESI + 0xec) = 0;
  *(undefined4 *)(unaff_ESI + 0xf4) = 0;
  *(undefined4 *)(unaff_ESI + 0xf0) = 0;
  *(undefined4 *)(unaff_ESI + 0xf8) = 0;
  *(undefined4 *)(unaff_ESI + 0x100) = 0;
  *(undefined4 *)(unaff_ESI + 0xe8) = 0;
  *(undefined4 *)(unaff_ESI + 0x120) = 0;
  *(undefined4 *)(unaff_ESI + 0x128) = 0;
  *(undefined4 *)(unaff_ESI + 0x124) = 0;
  *(undefined4 *)(unaff_ESI + 300) = 0;
  *(undefined4 *)(unaff_ESI + 0x134) = 0;
  *(undefined4 *)(unaff_ESI + 0x11c) = 0;
  *(undefined4 *)(unaff_ESI + 0x154) = 0;
  *(undefined4 *)(unaff_ESI + 0x15c) = 0;
  *(undefined4 *)(unaff_ESI + 0x158) = 0;
  *(undefined4 *)(unaff_ESI + 0x160) = 0;
  *(undefined4 *)(unaff_ESI + 0x168) = 0;
  *(undefined4 *)(unaff_ESI + 0x150) = 0;
  *(undefined4 *)(unaff_ESI + 0x188) = 0;
  *(undefined4 *)(unaff_ESI + 400) = 0;
  *(undefined4 *)(unaff_ESI + 0x18c) = 0;
  *(undefined4 *)(unaff_ESI + 0x194) = 0;
  *(undefined4 *)(unaff_ESI + 0x19c) = 0;
  *(undefined4 *)(unaff_ESI + 0x184) = 0;
  *(undefined4 *)(unaff_ESI + 0x1a8) = 0;
  if (*param_1 != 0) {
    InterlockedIncrement((LONG *)(*param_1 + 4));
    iVar1 = *(int *)(unaff_ESI + 0x1a8);
    *(int *)(unaff_ESI + 0x1a8) = *param_1;
    if (iVar1 != 0) {
      InterlockedDecrement((LONG *)(iVar1 + 4));
    }
  }
  *(undefined4 *)(unaff_ESI + 0x1a0) = 0;
  DAT_007a0e8c = 0;
  *(undefined4 *)(unaff_ESI + 0x1a4) = 0;
  return;
}

