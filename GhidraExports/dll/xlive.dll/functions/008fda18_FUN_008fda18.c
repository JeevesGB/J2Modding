// FUN_008fda18 at 008fda18

uint __fastcall FUN_008fda18(int param_1)

{
  return ((-(uint)((*(uint *)(param_1 + 8) & 0x10000) != 0x10000) & 0xffffff00) + 0x1e0 &
         *(uint *)(param_1 + 8)) >> 5;
}

