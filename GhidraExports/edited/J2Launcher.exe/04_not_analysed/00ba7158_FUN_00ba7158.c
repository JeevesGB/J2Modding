// FUN_00ba7158 at 00ba7158

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00ba7158(void)

{
  int iVar1;
  uint local_8b;
  uint local_87;
  uint local_83;
  
  FUN_00ba7458();
  FUN_00ba74a8();
  _DAT_0001bcd3 =
       _DAT_0001bcd3 +
       (ushort)((int)(short)((_DAT_0001bce8 - _DAT_0001bcea) - 1) - 1U < 4) *
       ((_DAT_0001bce8 - _DAT_0001bcea & 3U) - (_DAT_0001bcd3 & 3));
  FUN_00ba74a8();
  FUN_00ba7638();
  *(uint *)(_DAT_0001bca0 + 4) = (*(uint *)(_DAT_0001bcb0 + 4) ^ local_83) - 1;
  *(uint *)(_DAT_0001bc86 + 4) = (*(uint *)(_DAT_0001bc96 + 4) ^ local_87) - 1;
  *(uint *)(_DAT_0001bc6c + 4) = (*(uint *)(_DAT_0001bc7c + 4) ^ local_8b) - 1;
  iVar1 = FUN_00bb7f78();
  return iVar1 + -1;
}

