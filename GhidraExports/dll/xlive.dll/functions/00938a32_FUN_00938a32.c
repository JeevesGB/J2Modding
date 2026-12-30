// FUN_00938a32 at 00938a32

undefined4 FUN_00938a32(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00937f8a(param_1,DAT_00ab6120);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = *(undefined4 *)(iVar1 + 4);
  }
  return uVar2;
}

