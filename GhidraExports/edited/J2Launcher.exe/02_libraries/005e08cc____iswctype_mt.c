// ___iswctype_mt at 005e08cc

/* Library Function - Single Match
    ___iswctype_mt
   
   Library: Visual Studio 2003 Release */

uint ___iswctype_mt(int param_1,ushort param_2,ushort param_3)

{
  int iVar1;
  uint local_8;
  
  if (param_2 != 0xffff) {
    if (param_2 < 0x100) {
      local_8 = (uint)*(ushort *)(PTR_DAT_00ae9c44 + (uint)param_2 * 2);
      goto LAB_005e0918;
    }
    iVar1 = ___crtGetStringTypeW
                      (1,&param_2,1,&local_8,*(undefined4 *)(param_1 + 4),
                       *(undefined4 *)(param_1 + 0x14));
    if (iVar1 != 0) goto LAB_005e0918;
  }
  local_8 = 0;
LAB_005e0918:
  return local_8 & 0xffff & (uint)param_3;
}

