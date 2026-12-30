// FUN_0099de1a at 0099de1a

int __thiscall FUN_0099de1a(int *param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_00543191(0x114);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_0099d383();
  }
  *param_1 = iVar1;
  if (iVar1 == 0) {
    iVar1 = -0x7ff8fff2;
  }
  else {
    iVar1 = FUN_0099d6b0(param_2,(char)param_1[1]);
    if ((-1 < iVar1) && (iVar1 = FUN_0099d7a7(), -1 < iVar1)) {
      return iVar1;
    }
  }
  FUN_0099d22f();
  return iVar1;
}

