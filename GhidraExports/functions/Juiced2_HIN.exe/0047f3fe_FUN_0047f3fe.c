// FUN_0047f3fe at 0047f3fe

void FUN_0047f3fe(void)

{
  int in_EAX;
  int *unaff_EDI;
  
  if (in_EAX == 0) {
    *unaff_EDI = 0;
  }
  else {
    FUN_0056f0c0();
    if ((*(uint *)(*(int *)(*(int *)(in_EAX + 4) + 4) + in_EAX + 8) & 0x40000000) != 0) {
      FUN_0056f0d0();
      in_EAX = 0;
    }
    *unaff_EDI = in_EAX;
  }
  return;
}

