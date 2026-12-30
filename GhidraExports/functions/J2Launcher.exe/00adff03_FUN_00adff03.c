// FUN_00adff03 at 00adff03

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00adff03(undefined4 *param_1)

{
  int iVar1;
  short *psVar2;
  
  *param_1 = 0;
  psVar2 = (short *)(*_DAT_10006004)(0);
  if ((*psVar2 == 0x5a4d) && (iVar1 = *(int *)(psVar2 + 0x1e), iVar1 != 0)) {
    *(undefined1 *)param_1 = *(undefined1 *)((int)psVar2 + iVar1 + 0x1a);
    *(undefined1 *)((int)param_1 + 1) = *(undefined1 *)((int)psVar2 + iVar1 + 0x1b);
  }
  return;
}

