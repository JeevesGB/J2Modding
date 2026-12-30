// FUN_004d8495 at 004d8495

void FUN_004d8495(int param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  uint *unaff_EBP;
  char *unaff_EDI;
  undefined4 uVar2;
  
  uVar2 = 0;
  if ((param_1 == 0) || (0x7fffffff < param_2)) {
    iVar1 = -0x7ff8ffa9;
  }
  else {
    iVar1 = StringLengthWorkerA(unaff_EDI,0,unaff_EBP);
  }
  if (param_3 != (undefined4 *)0x0) {
    if (iVar1 < 0) {
      *param_3 = 0;
    }
    else {
      *param_3 = uVar2;
    }
  }
  return;
}

