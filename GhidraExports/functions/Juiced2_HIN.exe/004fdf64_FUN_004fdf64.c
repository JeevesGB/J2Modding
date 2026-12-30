// FUN_004fdf64 at 004fdf64

int __fastcall FUN_004fdf64(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)(param_1 + 8);
  iVar1 = 0x13;
  do {
    FUN_0068e050(puVar2);
    puVar2 = puVar2 + 6;
    iVar1 = iVar1 + -1;
  } while (-1 < iVar1);
  return param_1;
}

