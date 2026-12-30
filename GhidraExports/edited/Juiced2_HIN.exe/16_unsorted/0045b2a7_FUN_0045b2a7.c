// FUN_0045b2a7 at 0045b2a7

void FUN_0045b2a7(int param_1,int param_2)

{
  int iVar1;
  int unaff_ESI;
  
  if (param_1 == 0) {
    FUN_006503c0(*(int *)(unaff_ESI + 0x1a8),*(int *)(unaff_ESI + 0x21c));
    iVar1 = *(int *)(*(int *)(unaff_ESI + 0x1a8) + 0x1004);
    if (iVar1 != 0) {
      FUN_0056f0c0();
    }
    *(undefined4 *)(iVar1 + 0x194) = 1;
    *(undefined4 *)(*(int *)(iVar1 + 0x11c) + 0x50) = *(undefined4 *)(unaff_ESI + 0x390);
    *(undefined4 *)(*(int *)(iVar1 + 0x120) + 0x50) = *(undefined4 *)(unaff_ESI + 0x394);
    *(undefined4 *)(iVar1 + 300) = *(undefined4 *)(unaff_ESI + 0x398);
    FUN_0064c380();
    *(undefined4 *)(unaff_ESI + 0x35c) = 0;
    *(undefined4 *)(unaff_ESI + 0x374) = 0;
    *(undefined4 *)(unaff_ESI + 0x310) = 0;
  }
  else {
    FUN_006503c0(*(int *)(unaff_ESI + 0x1a8),param_2);
    iVar1 = *(int *)(*(int *)(unaff_ESI + 0x1a8) + 0x1004);
    if (iVar1 != 0) {
      FUN_0056f0c0();
    }
    *(undefined4 *)(iVar1 + 0x194) = 0;
    *(undefined4 *)(unaff_ESI + 0x310) = 1;
  }
  FUN_0056f0d0();
  *(undefined4 *)(*(int *)(*(int *)(unaff_ESI + 0x1a8) + 0x1008) + 0x198) = 0;
  *(undefined4 *)(*(int *)(*(int *)(unaff_ESI + 0x1a8) + 0x100c) + 0x198) = 0;
  *(undefined4 *)(*(int *)(*(int *)(unaff_ESI + 0x1a8) + 0x1010) + 0x198) = 0;
  *(undefined4 *)(*(int *)(*(int *)(unaff_ESI + 0x1a8) + 0x1014) + 0x198) = 0;
  return;
}

