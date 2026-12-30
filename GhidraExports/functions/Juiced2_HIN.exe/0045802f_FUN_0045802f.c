// FUN_0045802f at 0045802f

bool __fastcall FUN_0045802f(int param_1)

{
  int iVar1;
  int in_EAX;
  
  iVar1 = in_EAX * 0x84 + 0xc + param_1;
  return *(short *)(iVar1 + (uint)(*(uint *)(iVar1 + 4) < *(uint *)(iVar1 + 8)) * 2) != -1;
}

