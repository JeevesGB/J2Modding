// FUN_00460129 at 00460129

void FUN_00460129(void)

{
  int *in_EAX;
  int iVar1;
  int unaff_ESI;
  
  if (unaff_ESI != in_EAX[0xa6]) {
    in_EAX[0xa6] = unaff_ESI;
    iVar1 = 4;
    do {
      if (*in_EAX != 0) {
        FUN_005d4200(*in_EAX,in_EAX + 0x1f,unaff_ESI);
      }
      in_EAX = in_EAX + 0x20;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}

