// FUN_004dedd1 at 004dedd1

uint __fastcall FUN_004dedd1(int param_1)

{
  uint uVar1;
  
  uVar1 = *(int *)(param_1 + 4) + 0x280;
  *(uint *)(param_1 + 4) = uVar1 % 64000;
  return uVar1 / 64000;
}

