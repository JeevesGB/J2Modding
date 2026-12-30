// FUN_0099ac27 at 0099ac27

undefined4 __fastcall FUN_0099ac27(uint param_1)

{
  uint uVar1;
  uint uVar2;
  uint local_c;
  uint local_8;
  
  uVar1 = *(uint *)(param_1 + 0xf4);
  uVar2 = *(uint *)(param_1 + 0xf8);
  local_c = param_1;
  local_8 = param_1;
  FUN_0055ab46(&local_c);
  if ((uVar2 <= local_8) && ((uVar2 < local_8 || (uVar1 <= local_c)))) {
    uVar2 = (local_8 - uVar2) - (uint)(local_c < uVar1);
    if ((uVar2 < 0xca) && ((uVar2 < 0xc9 || (local_c - uVar1 < 0x2a69c001)))) {
      return 0;
    }
  }
  return 1;
}

