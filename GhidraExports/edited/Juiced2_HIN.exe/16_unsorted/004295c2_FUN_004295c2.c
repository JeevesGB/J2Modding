// FUN_004295c2 at 004295c2

undefined4 FUN_004295c2(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int *unaff_ESI;
  
  iVar2 = 0;
  if (0 < (int)(unaff_ESI[1] - *unaff_ESI & 0xfffffffcU)) {
    do {
      iVar1 = FUN_004291f9();
      if (iVar1 == 0) {
        *param_1 = *(undefined4 *)(*unaff_ESI + iVar2 * 4);
        return 1;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < unaff_ESI[1] - *unaff_ESI >> 2);
  }
  return 0;
}

