// FUN_0064cf90 at 0064cf90

undefined4 __fastcall FUN_0064cf90(int param_1)

{
  int in_EAX;
  
  if ((((*(uint *)(in_EAX + 0x18c) & 1) == 0) || ((param_1 != 0 && (param_1 != 1)))) &&
     (((*(uint *)(in_EAX + 0x18c) & 2) == 0 || ((param_1 != 2 && (param_1 != 3)))))) {
    return 0;
  }
  return 1;
}

