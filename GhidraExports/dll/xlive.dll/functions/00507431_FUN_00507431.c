// FUN_00507431 at 00507431

undefined4 __fastcall FUN_00507431(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 0x128);
  uVar2 = 0x80004005;
  if (iVar1 != 0) {
    uVar2 = FUN_00945542(iVar1);
    *(int *)(param_1 + 0x128) = 0;
  }
  return uVar2;
}

