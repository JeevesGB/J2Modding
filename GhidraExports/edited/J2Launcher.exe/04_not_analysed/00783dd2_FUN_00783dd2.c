// FUN_00783dd2 at 00783dd2

void __thiscall FUN_00783dd2(int param_1,byte *param_2)

{
  ushort uVar1;
  
  while ((uVar1 = *(ushort *)(*(int *)(param_1 + 4) + (uint)*param_2 * 2), (uVar1 & 0x10) != 0 &&
         ((uVar1 & 8) == 0))) {
    param_2 = param_2 + 1;
  }
  return;
}

