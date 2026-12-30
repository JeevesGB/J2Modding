// FUN_0040b4c8 at 0040b4c8

void __fastcall FUN_0040b4c8(int param_1)

{
  int iVar1;
  int *extraout_EDX;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 8) != 0) {
    iVar1 = FUN_00408cff();
    if ((((iVar1 != 0) && (*(int *)(DAT_007a08e8 + 0x41c) != 6)) &&
        (*(int *)(DAT_007a08e8 + 0x41c) != 5)) &&
       ((((iVar1 = *(int *)(iVar1 + 0x180), iVar1 == 5 || (iVar1 == 0xc)) ||
         ((iVar1 == 6 || ((iVar1 == 7 || (iVar1 == 8)))))) && (*(int *)(param_1 + 0x10) != 0)))) {
      (**(code **)(*extraout_EDX + 0x30))(*(int *)(param_1 + 0x10),0);
      uVar2 = 0;
      iVar1 = 0;
      *(undefined4 *)(param_1 + 0x10) = 0;
      FUN_00408cff();
      FUN_005520a0(iVar1,uVar2);
    }
  }
  return;
}

