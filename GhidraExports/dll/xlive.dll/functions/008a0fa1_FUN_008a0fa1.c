// FUN_008a0fa1 at 008a0fa1

void FUN_008a0fa1(void)

{
  char cVar1;
  undefined1 local_210 [260];
  undefined1 local_10c [260];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  cVar1 = FUN_008a0a49(local_210,0x104);
  if (cVar1 != '\0') {
    FID_conflict__StringCchCopyA_12(local_10c,0x104,local_210);
    FUN_00548bc0(local_10c,0x104,&DAT_004033d4);
    FUN_00548bc0(local_10c,0x104,"GFWLClient.exe");
    cVar1 = FUN_008a0a78(local_10c);
    if (cVar1 != '\0') {
      FUN_008a0c60(local_210);
    }
  }
  FUN_0045228a();
  return;
}

