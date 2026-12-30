// FUN_00778a2f at 00778a2f

int * FUN_00778a2f(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int unaff_EBX;
  int unaff_EDI;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (unaff_EDI == 0) {
    uVar3 = 0x92;
    uVar2 = 0x43;
  }
  else {
    if ((((unaff_EBX != 1) && (unaff_EBX != 2)) && (unaff_EBX != 3)) || (param_3 != 0)) {
      piVar1 = (int *)FUN_007635ad(0x20,s___crypto_ui_ui_lib_c_00c85b90,0x99);
      if (piVar1 == (int *)0x0) {
        return (int *)0x0;
      }
      piVar1[1] = unaff_EDI;
      *piVar1 = unaff_EBX;
      piVar1[7] = (uint)(param_1 != 0);
      piVar1[2] = param_2;
      piVar1[3] = param_3;
      return piVar1;
    }
    uVar3 = 0x97;
    uVar2 = 0x69;
  }
  FUN_00762a94(0x28,0x6d,uVar2,s___crypto_ui_ui_lib_c_00c85b90,uVar3);
  return (int *)0x0;
}

