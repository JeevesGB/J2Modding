// FUN_006b24f7 at 006b24f7

bool __fastcall FUN_006b24f7(int param_1)

{
  undefined *_Buf2;
  int iVar1;
  
  if (*(uint *)(param_1 + 0x44) != *(uint *)(param_1 + 0x24)) {
    return false;
  }
  _Buf2 = FUN_006af1a5(*(void **)(param_1 + 0x1c),*(uint *)(param_1 + 0x24));
  iVar1 = _memcmp(*(void **)(param_1 + 0x30),_Buf2,0x20);
  return (bool)('\x01' - (iVar1 != 0));
}

