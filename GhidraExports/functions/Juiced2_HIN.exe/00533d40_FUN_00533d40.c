// FUN_00533d40 at 00533d40

undefined4 __fastcall FUN_00533d40(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_00535be0();
  FUN_005347d0(puVar2);
  FUN_00535af0();
  iVar1 = *(int *)(param_1 + 0xa0);
  *(int *)(param_1 + 0xa4) = *(int *)(iVar1 + 8) + -0x90;
  *(int *)(param_1 + 0xa8) = (*(int *)(iVar1 + 8) - *(int *)(iVar1 + 4)) / 0x90 + -1;
  return 1;
}

