// FUN_006be24b at 006be24b

uint __cdecl FUN_006be24b(int param_1)

{
  uint uVar1;
  
  if (DAT_00797798 == 0) {
    return (byte)PTR_DAT_00765eb0[param_1 * 2] & 0x80;
  }
  uVar1 = __isxdigit_l(param_1,(_locale_t)0x0);
  return uVar1;
}

