// FUN_0055e9f0 at 0055e9f0

undefined4 __fastcall FUN_0055e9f0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0xc);
  iVar2 = *(int *)(iVar1 + 0x164);
  if (iVar2 != 0) {
    FUN_0056e3b0(iVar2);
    *(undefined4 *)(iVar1 + 0x164) = 0;
  }
  return 1;
}

