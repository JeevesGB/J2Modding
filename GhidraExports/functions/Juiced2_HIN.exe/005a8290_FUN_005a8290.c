// FUN_005a8290 at 005a8290

void FUN_005a8290(int param_1)

{
  int *unaff_ESI;
  
  if (*unaff_ESI != 0) {
    FUN_005a8e00();
    *(undefined4 *)(*unaff_ESI + 0x70) = *(undefined4 *)(param_1 + 0x58);
    FUN_005a87b0(unaff_ESI);
  }
  return;
}

