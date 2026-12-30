// FUN_00830f13 at 00830f13

undefined4 FUN_00830f13(int *param_1)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  uint in_EAX;
  int iVar4;
  uint *unaff_ESI;
  int *unaff_EDI;
  
  iVar4 = *param_1;
  if ((uint)(iVar4 + -4 + *unaff_EDI) <= *unaff_ESI) {
    if (iVar4 < 0x400) {
      iVar4 = iVar4 * 2;
    }
    else {
      iVar4 = iVar4 + 0x400;
    }
    *param_1 = iVar4;
    iVar4 = FUN_005db4ea(*unaff_EDI,iVar4);
    if (iVar4 == 0) {
      _free((void *)*unaff_EDI);
      FUN_00831b87(s_Unable_to_expand_string_buffer_t_00c96040,*param_1);
      return 0xffffffff;
    }
    *unaff_ESI = *unaff_ESI + (iVar4 - *unaff_EDI);
    *unaff_EDI = iVar4;
  }
  if (0x7f < (int)in_EAX) {
    pbVar1 = (byte *)*unaff_ESI;
    bVar2 = (byte)((int)in_EAX >> 6);
    if ((int)in_EAX < 0x800) {
      *pbVar1 = bVar2 | 0xc0;
    }
    else {
      bVar3 = (byte)((int)in_EAX >> 0xc);
      if ((int)in_EAX < 0x10000) {
        *pbVar1 = bVar3 | 0xe0;
      }
      else {
        *pbVar1 = (byte)((int)in_EAX >> 0x12) | 0xf0;
        *unaff_ESI = *unaff_ESI + 1;
        *(byte *)*unaff_ESI = bVar3 & 0x3f | 0x80;
      }
      *unaff_ESI = *unaff_ESI + 1;
      *(byte *)*unaff_ESI = bVar2 & 0x3f | 0x80;
    }
    *unaff_ESI = *unaff_ESI + 1;
    in_EAX = (uint)((byte)in_EAX & 0x3f | 0x80);
  }
  *(char *)*unaff_ESI = (char)in_EAX;
  *unaff_ESI = *unaff_ESI + 1;
  return 0;
}

