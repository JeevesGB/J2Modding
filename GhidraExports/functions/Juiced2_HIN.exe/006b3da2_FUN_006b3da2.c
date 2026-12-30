// FUN_006b3da2 at 006b3da2

int __cdecl FUN_006b3da2(int *param_1)

{
  uint uVar1;
  
  uVar1 = FUN_006b3988(param_1);
  return (int)uVar1 / 8 + (uint)((uVar1 & 7) != 0);
}

