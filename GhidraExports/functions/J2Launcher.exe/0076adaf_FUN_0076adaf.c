// FUN_0076adaf at 0076adaf

int FUN_0076adaf(uint param_1)

{
  if ((param_1 & 0xffff0000) == 0) {
    if ((char)(param_1 >> 8) != '\0') {
      return (char)(&DAT_00c800e0)[param_1 >> 8] + 8;
    }
    return (int)(char)(&DAT_00c800e0)[param_1];
  }
  if ((param_1 & 0xff000000) != 0) {
    return (char)(&DAT_00c800e0)[param_1 >> 0x18] + 0x18;
  }
  return (char)(&DAT_00c800e0)[param_1 >> 0x10] + 0x10;
}

