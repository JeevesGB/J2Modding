// FUN_008760bd at 008760bd

undefined4 __fastcall FUN_008760bd(int param_1)

{
  if (*(int *)(param_1 + 0x94) != 0x3e5) {
    *(undefined4 *)(param_1 + 0x88) = 2;
    return 0;
  }
  return 0x8000000a;
}

