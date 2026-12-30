// FUN_004dfaf7 at 004dfaf7

undefined4 FUN_004dfaf7(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_005388b3(1);
  if (iVar1 < 0) {
    uVar2 = 0x80070015;
  }
  else if (((param_1 == 0) || (param_2 == 0)) || ((param_3 != 0 && (param_4 == 0)))) {
    uVar2 = 0x80070057;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

