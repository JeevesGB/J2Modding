// FUN_00471e7f at 00471e7f

void FUN_00471e7f(void)

{
  int iVar1;
  int *piVar2;
  int *in_EAX;
  int iVar3;
  
  piVar2 = DAT_007992a8;
  iVar1 = DAT_0078f290;
  iVar3 = DAT_007992a8[6];
  if (iVar3 == 8) {
LAB_00471ee1:
    in_EAX[0x24] = DAT_0078f290;
    in_EAX[0x25] = iVar1;
    if (*piVar2 == 0) {
      in_EAX[0x24] = 0x3f400000;
      in_EAX[0x25] = 0x3f400000;
    }
    if (*piVar2 == 1) {
      in_EAX[0x24] = 0x3f000000;
      in_EAX[0x25] = 0x3f000000;
    }
    if (*piVar2 != 2) {
      return;
    }
    iVar3 = 0x3ecccccd;
LAB_00471f40:
    in_EAX[0x24] = iVar3;
  }
  else {
    if (iVar3 == 10) {
      iVar3 = 0x3f000000;
      in_EAX[0x24] = 0x3f000000;
      if (*(int *)(*(int *)(*in_EAX + 0x274) + 0x20) != 0) goto LAB_00471f48;
    }
    else {
      if ((iVar3 != 0xb) && (iVar3 != 0xc)) {
        if (iVar3 == 0xf) goto LAB_00471ee1;
        iVar3 = 0;
        goto LAB_00471f40;
      }
      in_EAX[0x24] = 0x3f000000;
    }
    iVar3 = 0x3f800000;
  }
LAB_00471f48:
  in_EAX[0x25] = iVar3;
  return;
}

