// FUN_005c5690 at 005c5690

undefined4 __fastcall
FUN_005c5690(int param_1,undefined4 param_2,int param_3,int *param_4,int param_5,byte param_6)

{
  int iVar1;
  int *unaff_EDI;
  
  if (param_3 == 0) {
    iVar1 = FUN_005c9840(param_2,param_1,unaff_EDI);
    if (iVar1 != 0) {
      *(undefined4 *)(*unaff_EDI + 0x20) = 0;
      (**(code **)(*(int *)*unaff_EDI + 0x44))(param_1);
      return 1;
    }
  }
  else {
    if (param_3 != 3) {
      return 0;
    }
    iVar1 = FUN_005cbc30(param_4,param_2,param_5,param_1,param_6,unaff_EDI);
    if (iVar1 != 0) {
      *(undefined4 *)(*unaff_EDI + 0x20) = 3;
      (**(code **)(*(int *)*unaff_EDI + 0x44))();
      return 1;
    }
  }
  *unaff_EDI = 0;
  return 0;
}

