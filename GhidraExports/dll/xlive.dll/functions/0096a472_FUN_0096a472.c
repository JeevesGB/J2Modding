// FUN_0096a472 at 0096a472

char __fastcall FUN_0096a472(byte *param_1)

{
  if ((char)*param_1 < '\0') {
    return (*param_1 & 0x7f) + 1;
  }
  return '\x01';
}

