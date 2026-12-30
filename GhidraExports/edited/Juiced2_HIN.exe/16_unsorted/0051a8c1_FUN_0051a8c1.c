// FUN_0051a8c1 at 0051a8c1

bool __fastcall FUN_0051a8c1(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int in_EAX;
  uint uVar1;
  
  uVar1 = (in_EAX * 3 + param_3) * 3 + param_4;
  return (1 << ((byte)uVar1 & 0x1f) & *(uint *)(param_2 + 0x840 + (uVar1 >> 5) * 4)) != 0;
}

