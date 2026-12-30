// FUN_004dd151 at 004dd151

undefined4 __fastcall FUN_004dd151(int param_1)

{
  char *pcVar1;
  undefined4 uVar2;
  int *piVar3;
  
  uVar2 = FUN_0056a1a0("HANDMENU",0);
  *(undefined4 *)(param_1 + 0x14) = uVar2;
  piVar3 = (int *)FUN_004d728b();
  FUN_004d7472(piVar3);
  uVar2 = FUN_0056a1a0("HANDSELECTMENU",0);
  *(undefined4 *)(param_1 + 0x18) = uVar2;
  FUN_004d1876();
  FUN_004d25cb(*(int *)(param_1 + 0x18));
  pcVar1 = *(char **)(*(int *)(param_1 + 0x18) + 0x4c);
  FUN_004d1876();
  FUN_004d0ef9(pcVar1);
  return 1;
}

