// FUN_009b2be7 at 009b2be7

void __fastcall FUN_009b2be7(int param_1)

{
  *(byte *)(param_1 + 0x360) = *(byte *)(param_1 + 0x360) & 0xfa;
  *(uint *)(param_1 + 0x364) = *(uint *)(param_1 + 0x364) | 0x20;
  *(undefined4 *)(param_1 + 0x14) = 1;
  *(undefined1 *)(param_1 + 0x361) = 0xfa;
  return;
}

