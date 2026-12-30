// FUN_00930386 at 00930386

undefined4 FUN_00930386(void)

{
  uint uVar1;
  uint in_EAX;
  uint uVar2;
  undefined4 uVar3;
  uint *unaff_ESI;
  uint unaff_EDI;
  
  uVar3 = 0;
  uVar2 = in_EAX & 0x8000001f;
  unaff_ESI[4] = 1;
  unaff_ESI[1] = 0;
  unaff_ESI[2] = in_EAX;
  unaff_ESI[3] = unaff_EDI;
  if ((int)uVar2 < 0) {
    uVar2 = (uVar2 - 1 | 0xffffffe0) + 1;
  }
  if (uVar2 != 0) {
    in_EAX = (in_EAX - uVar2) + 0x20;
  }
  uVar2 = (int)(in_EAX + ((int)in_EAX >> 0x1f & 7U)) >> 3;
  *unaff_ESI = uVar2;
  if ((uVar2 < (uint)(0xffffffff / (ulonglong)unaff_EDI)) &&
     (uVar1 = uVar2 * unaff_EDI + 4, uVar2 * unaff_EDI <= uVar1)) {
    uVar2 = FUN_00936e15(uVar1);
    unaff_ESI[1] = uVar2;
    if (uVar2 == 0) {
      uVar3 = 0xfffffff8;
    }
    return uVar3;
  }
  return 0xfffffff8;
}

