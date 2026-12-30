// FUN_00607c60 at 00607c60

void FUN_00607c60(int param_1)

{
  int in_EAX;
  undefined4 *unaff_EDI;
  
  if (param_1 != 0) {
    FUN_006070e0();
    FUN_00606f60();
  }
  *(undefined4 *)(in_EAX + 0x2580) = *unaff_EDI;
  *(undefined4 *)(in_EAX + 0x2584) = unaff_EDI[1];
  *(undefined4 *)(in_EAX + 0x2588) = unaff_EDI[2];
  if (((param_1 != 0) && (DAT_007a0de0 != 0)) && (*(int *)(in_EAX + 0x259c) == 0)) {
    FUN_00607290();
    DAT_007a0de0 = 0;
  }
  return;
}

