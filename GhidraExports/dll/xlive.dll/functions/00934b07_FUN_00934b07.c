// FUN_00934b07 at 00934b07

undefined4 FUN_00934b07(void)

{
  int iVar1;
  int *in_EAX;
  int iVar2;
  int unaff_ESI;
  
  if (((((-0x8001 < *in_EAX) && (*in_EAX < 0x8000)) && (-0x8001 < in_EAX[1])) &&
      ((in_EAX[1] < 0x8000 && (-0x8001 < in_EAX[2])))) &&
     ((in_EAX[2] < 0x8000 && ((-0x8001 < in_EAX[3] && (in_EAX[3] < 0x8000)))))) {
    *(short *)(unaff_ESI + 4) = (short)*in_EAX;
    *(short *)(unaff_ESI + 6) = (short)in_EAX[1];
    *(short *)(unaff_ESI + 8) = (short)in_EAX[2];
    *(short *)(unaff_ESI + 10) = (short)in_EAX[3];
    iVar1 = (in_EAX[2] - *in_EAX) * 2 + 2;
    if (*(int *)(unaff_ESI + 200) < iVar1) {
      iVar2 = FUN_00936e58(*(undefined4 *)(unaff_ESI + 0xc4),iVar1);
      if (iVar2 == 0) {
        return 0xfffffff8;
      }
      *(int *)(unaff_ESI + 200) = iVar1;
      *(int *)(unaff_ESI + 0xc4) = iVar2;
    }
    return 0;
  }
  return 0x80000006;
}

