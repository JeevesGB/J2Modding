// FUN_0077fa36 at 0077fa36

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 __fastcall FUN_0077fa36(int param_1,char *param_2,ulong *param_3,undefined4 *param_4)

{
  byte bVar1;
  ulong uVar2;
  byte *local_c;
  undefined4 local_8;
  
  local_8 = 0x77fa41;
  if ((param_2 == (char *)0x0) ||
     (((uVar2 = _strtoul(param_2,(char **)&local_c,10), local_c != (byte *)0x0 && (*local_c != 0))
      && (param_2 + param_1 < local_c)))) {
    return 0;
  }
  if ((int)uVar2 < 0) {
    FUN_00762a94(0xd,0xb6,0xbb,s___crypto_asn1_asn1_gen_c_00c864bc,0x187);
    return 0;
  }
  *param_3 = uVar2;
  if (local_c == (byte *)0x0) {
    param_2 = (char *)0x0;
  }
  else {
    param_2 = param_2 + (param_1 - (int)local_c);
  }
  if (param_2 != (char *)0x0) {
    bVar1 = *local_c;
    if (bVar1 == 0x41) {
      *param_4 = 0x40;
      return 1;
    }
    if (bVar1 != 0x43) {
      if (bVar1 == 0x50) {
        *param_4 = 0xc0;
        return 1;
      }
      if (bVar1 == 0x55) {
        *param_4 = 0;
        return 1;
      }
      local_8._0_2_ = (ushort)bVar1;
      FUN_00762a94(0xd,0xb6,0xba,s___crypto_asn1_asn1_gen_c_00c864bc,0x1a8);
      FUN_007627f2(2,s_Char__00c864b4,&local_8);
      return 0;
    }
  }
  *param_4 = 0x80;
  return 1;
}

