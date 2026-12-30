// FUN_0051b18a at 0051b18a

bool __fastcall FUN_0051b18a(undefined4 param_1,int param_2)

{
  uint in_EAX;
  
  if (((DAT_007992bc == 0) || (*(int *)(*(int *)(DAT_007992bc + 0x24) + 0x28) == 0)) &&
     (in_EAX != 0xffffffff)) {
    return (1 << ((byte)in_EAX & 0x1f) & *(uint *)(param_2 + 0x7e8 + (in_EAX >> 5) * 4)) != 0;
  }
  return true;
}

