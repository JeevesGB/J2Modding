// FUN_00772b86 at 00772b86

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

int FUN_00772b86(undefined1 *param_1,byte *param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;
  int local_8;
  
  local_8 = 0;
  for (iVar6 = param_3; ((&DAT_00b29128)[*param_2 & 0x7f] == -0x20 && (0 < iVar6));
      iVar6 = iVar6 + -1) {
    param_2 = param_2 + 1;
  }
  while ((3 < iVar6 && (((&DAT_00b29128)[param_2[iVar6 + -1] & 0x7f] | 0x13) == 0xf3))) {
    iVar6 = iVar6 + -1;
  }
  if (iVar6 % 4 == 0) {
    param_3 = 0;
    if (0 < iVar6) {
      do {
        bVar1 = *param_2;
        pbVar4 = param_2 + 1;
        pbVar5 = param_2 + 2;
        bVar2 = (&DAT_00b29128)[param_2[3] & 0x7f];
        param_2 = param_2 + 4;
        if (((((char)(&DAT_00b29128)[bVar1 & 0x7f] < '\0') ||
             ((char)(&DAT_00b29128)[*pbVar4 & 0x7f] < '\0')) ||
            (((&DAT_00b29128)[*pbVar5 & 0x7f] & 0x80) != 0)) || ((bVar2 & 0x80) != 0)) {
          return -1;
        }
        param_3 = param_3 + 4;
        local_8 = local_8 + 3;
        iVar3 = (((uint)(byte)(&DAT_00b29128)[bVar1 & 0x7f] << 6 |
                 (uint)(byte)(&DAT_00b29128)[*pbVar4 & 0x7f]) << 6 |
                (uint)(byte)(&DAT_00b29128)[*pbVar5 & 0x7f]) << 6;
        *param_1 = (char)((uint)iVar3 >> 0x10);
        param_1[1] = (char)((uint)iVar3 >> 8);
        param_1[2] = (byte)iVar3 | bVar2;
        param_1 = param_1 + 3;
      } while (param_3 < iVar6);
    }
  }
  else {
    local_8 = -1;
  }
  return local_8;
}

