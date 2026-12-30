// FUN_00957332 at 00957332

undefined4 __fastcall FUN_00957332(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 0xa4);
  uVar2 = *(undefined4 *)(param_1 + 0xe8);
  if (((iVar1 == 1) || (iVar1 == 3)) || (iVar1 == 5)) {
    uVar2 = *(undefined4 *)(param_1 + 0xe4);
  }
  return uVar2;
}

