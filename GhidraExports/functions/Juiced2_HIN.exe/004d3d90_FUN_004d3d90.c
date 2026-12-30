// FUN_004d3d90 at 004d3d90

undefined4 __fastcall FUN_004d3d90(int param_1)

{
  int iVar1;
  char *pcVar2;
  undefined4 *puVar3;
  
  puVar3 = *(undefined4 **)(param_1 + 0x18);
  pcVar2 = FUN_004dfd37(*(int **)(param_1 + 4),(char *)(puVar3 + 0x15));
  FUN_004d3dcc((undefined4 *)pcVar2,puVar3);
  iVar1 = *(int *)(param_1 + 0x18);
  if (iVar1 != 0) {
    FUN_004d0b84(iVar1);
    FUN_0056e3b0(iVar1);
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  return 1;
}

