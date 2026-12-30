// FUN_008d0eef at 008d0eef

void __fastcall FUN_008d0eef(int param_1)

{
  FUN_009c8224();
  if (*(char *)((int)ProcessEnvironmentBlock + 2) != '\0') {
    *(uint *)(param_1 + 0xa8) = *(uint *)(param_1 + 0xa8) >> 0x11 | *(uint *)(param_1 + 0xac) << 0xf
    ;
    *(uint *)(param_1 + 0xac) = *(uint *)(param_1 + 0xac) >> 0x11;
  }
  FUN_0088c476();
  return;
}

