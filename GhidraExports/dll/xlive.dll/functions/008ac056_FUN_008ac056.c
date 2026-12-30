// FUN_008ac056 at 008ac056

undefined4 __thiscall FUN_008ac056(int param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  
  *param_3 = 0;
  iVar2 = *param_2;
  iVar1 = FUN_009531bd(*(undefined4 *)(param_1 + 4));
  if (*(int *)(param_1 + 0xc) <= iVar1 + iVar2) {
    iVar2 = FUN_009531bd(*(undefined4 *)(param_1 + 4));
    iVar2 = (*(int *)(param_1 + 0xc) - iVar2) + -1;
  }
  FUN_008abb1d(iVar2);
  return 0;
}

