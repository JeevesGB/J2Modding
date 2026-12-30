// FUN_004daa81 at 004daa81

undefined4 __fastcall FUN_004daa81(int param_1)

{
  char *pcVar1;
  undefined4 uVar2;
  
  uVar2 = FUN_0056a1a0("CLOTHMENU",0);
  *(undefined4 *)(param_1 + 0x14) = uVar2;
  FUN_00555530(*(uint *)(param_1 + 0x18));
  pcVar1 = *(char **)(*(int *)(param_1 + 0x14) + 0x4c);
  FUN_004d1876();
  FUN_004d0ef9(pcVar1);
  return 1;
}

