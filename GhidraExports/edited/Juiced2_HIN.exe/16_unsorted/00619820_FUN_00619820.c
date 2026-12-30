// FUN_00619820 at 00619820

undefined4 FUN_00619820(void)

{
  int in_EAX;
  int iVar1;
  int *unaff_ESI;
  
  for (; in_EAX != 0; in_EAX = in_EAX + -1) {
    iVar1 = FUN_00619800((int)unaff_ESI);
    if (iVar1 != 0) {
      return 0;
    }
    (**(code **)(*unaff_ESI + 8))(*(undefined1 *)unaff_ESI[1]);
    unaff_ESI[1] = unaff_ESI[1] + 1;
  }
  if ((unaff_ESI[2] != 0) && ((uint)unaff_ESI[1] < (uint)(unaff_ESI[4] + unaff_ESI[2]))) {
    return 1;
  }
  return 0;
}

