// FUN_006ac75d at 006ac75d

float10 __cdecl FUN_006ac75d(uint param_1)

{
  return (float10)(float)(((param_1 & 0xff00) + param_1 * 0x10000) * 0x100 +
                          (param_1 >> 0x10 & 0xff) * 0x100 + (param_1 >> 0x18));
}

