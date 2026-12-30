// FUN_00916ce5 at 00916ce5

undefined4 __fastcall FUN_00916ce5(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int local_18;
  undefined4 local_8;
  
  if (*(int *)(param_1 + 0xc) != 0) {
    iVar1 = FUN_00911433(&DAT_00452a94);
    while (iVar1 != 0) {
      iVar2 = FUN_009167e3();
      if (iVar2 == 0) {
        *(undefined4 *)(iVar1 + 0x70) = 0;
      }
      else {
        uVar3 = FUN_009167e3();
        FUN_00916a85(uVar3);
        if (local_18 != 0) {
          *(undefined4 *)(iVar1 + 0x70) = local_8;
        }
      }
      iVar1 = FUN_00911433(&DAT_00452a94);
    }
  }
  return 0;
}

