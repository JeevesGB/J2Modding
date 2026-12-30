// FUN_00476681 at 00476681

char FUN_00476681(byte param_1)

{
  char local_18 [4];
  char acStack_14 [4];
  char acStack_10 [4];
  char acStack_c [4];
  char cStack_8;
  
  local_18 = (char  [4])s_0123456789abcdef_00c6112c._0_4_;
  acStack_14 = (char  [4])s_0123456789abcdef_00c6112c._4_4_;
  acStack_10 = (char  [4])s_0123456789abcdef_00c6112c._8_4_;
  acStack_c = (char  [4])s_0123456789abcdef_00c6112c._12_4_;
  cStack_8 = s_0123456789abcdef_00c6112c[0x10];
  return local_18[param_1 & 0xf];
}

