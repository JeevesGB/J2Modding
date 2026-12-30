// FUN_00888a01 at 00888a01

void __fastcall FUN_00888a01(int param_1)

{
  undefined4 uVar1;
  undefined4 local_234;
  undefined4 local_230;
  undefined4 local_22c;
  undefined1 local_228 [512];
  WCHAR local_28 [15];
  undefined2 local_a;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  uVar1 = FUN_00939ea7(*(undefined4 *)(DAT_00a7900c + 0x6dc),0x14);
  local_234 = FUN_00939ea7(*(undefined4 *)(DAT_00a7900c + 0x6dc),0xe7);
  local_230 = FUN_00939ea7(*(undefined4 *)(DAT_00a7900c + 0x6dc),0x8c);
  local_22c = FUN_00939ea7(*(undefined4 *)(DAT_00a7900c + 0x6dc),0x12);
  MultiByteToWideChar(0,0,(LPCSTR)(param_1 + 0x7d),-1,local_28,0x10);
  local_a = 0;
  FUN_00547c82(local_228,0x100,local_22c,local_28);
  FUN_00501174(*(undefined4 *)(param_1 + 4),uVar1,local_228,2,&local_234,1,0,2);
  *(undefined4 *)(param_1 + 0x2ce0) = 1;
  FUN_0045228a();
  return;
}

