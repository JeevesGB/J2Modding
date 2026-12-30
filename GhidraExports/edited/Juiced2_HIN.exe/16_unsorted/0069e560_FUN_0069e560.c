// FUN_0069e560 at 0069e560

void FUN_0069e560(void)

{
  uint in_EAX;
  int iVar1;
  
  FUN_0069df60(in_EAX,*(ushort **)(in_EAX + 0xb14));
  FUN_0069df60(in_EAX,*(ushort **)(in_EAX + 0xb20));
  FUN_0069dd70((int *)(in_EAX + 0xb28));
  iVar1 = 0x12;
  do {
    if (*(short *)(in_EAX + 0xa76 + (uint)(byte)(&DAT_00715a14)[iVar1] * 4) != 0) {
LAB_0069e61d:
      *(int *)(in_EAX + 0x16a0) = *(int *)(in_EAX + 0x16a0) + iVar1 * 3 + 0x11;
      return;
    }
    if (*(short *)(in_EAX + 0xa76 + (uint)(byte)(&UNK_00715a13)[iVar1] * 4) != 0) {
      *(int *)(in_EAX + 0x16a0) = *(int *)(in_EAX + 0x16a0) + (iVar1 + -1) * 3 + 0x11;
      return;
    }
    if (*(short *)(in_EAX + 0xa76 + (uint)(byte)(&UNK_00715a12)[iVar1] * 4) != 0) {
      *(int *)(in_EAX + 0x16a0) = *(int *)(in_EAX + 0x16a0) + (iVar1 + -2) * 3 + 0x11;
      return;
    }
    if (*(short *)(in_EAX + 0xa76 + (uint)(byte)(&UNK_00715a11)[iVar1] * 4) != 0) {
      iVar1 = iVar1 + -3;
      goto LAB_0069e61d;
    }
    iVar1 = iVar1 + -4;
    if (iVar1 < 3) {
      *(int *)(in_EAX + 0x16a0) = *(int *)(in_EAX + 0x16a0) + iVar1 * 3 + 0x11;
      return;
    }
  } while( true );
}

