// FUN_0064dd30 at 0064dd30

void __fastcall FUN_0064dd30(int param_1)

{
  int iVar1;
  int extraout_ECX;
  
  iVar1 = FUN_006563e0(param_1);
  *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(extraout_ECX + 0x1090);
  *(undefined4 *)(iVar1 + *(int *)(*(int *)(extraout_ECX + 0x1008) + 0x10) * 4) =
       *(undefined4 *)(*(int *)(extraout_ECX + 0x1008) + 0x14);
  *(undefined4 *)(iVar1 + *(int *)(*(int *)(extraout_ECX + 0x100c) + 0x10) * 4) =
       *(undefined4 *)(*(int *)(extraout_ECX + 0x100c) + 0x14);
  *(undefined4 *)(iVar1 + *(int *)(*(int *)(extraout_ECX + 0x1010) + 0x10) * 4) =
       *(undefined4 *)(*(int *)(extraout_ECX + 0x1010) + 0x14);
  *(undefined4 *)(iVar1 + *(int *)(*(int *)(extraout_ECX + 0x1014) + 0x10) * 4) =
       *(undefined4 *)(*(int *)(extraout_ECX + 0x1014) + 0x14);
  return;
}

