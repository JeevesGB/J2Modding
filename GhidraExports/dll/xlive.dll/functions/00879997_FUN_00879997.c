// FUN_00879997 at 00879997

int __thiscall FUN_00879997(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 local_18 [20];
  
  iVar1 = FUN_0093e754(*(undefined4 *)(param_1 + 4),param_2,&param_2);
  if (-1 < iVar1) {
    FUN_0093ce6c(local_18);
    FUN_0093cfa8(local_18,param_3);
    iVar1 = FUN_00942338(*(undefined4 *)(param_1 + 4),param_2,0,local_18);
    FUN_0093d24e(local_18);
  }
  return iVar1;
}

