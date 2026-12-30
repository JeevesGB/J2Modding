// FUN_004dc590 at 004dc590

int __thiscall FUN_004dc590(undefined4 *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_00543191(0x30);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_004df25d();
  }
  if (iVar1 == 0) {
    iVar2 = -0x7ff8fff2;
  }
  else {
    iVar2 = FUN_004df41c(*param_1,param_1[1]);
    if (iVar2 == 0) {
      *param_2 = iVar1;
    }
    else {
      FUN_004db180(1);
    }
  }
  return iVar2;
}

