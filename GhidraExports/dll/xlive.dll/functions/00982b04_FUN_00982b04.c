// FUN_00982b04 at 00982b04

void __fastcall FUN_00982b04(undefined4 param_1,uint param_2,undefined4 param_3,uint param_4)

{
  undefined4 *in_EAX;
  int iVar1;
  uint unaff_EBP;
  char *unaff_EDI;
  uint *unaff_retaddr;
  
  iVar1 = 0;
  if ((param_2 == 0) || (param_4 < param_2)) {
    iVar1 = -0x7ff8ffa9;
  }
  if (in_EAX != (undefined4 *)0x0) {
    if (iVar1 < 0) {
      *in_EAX = 0;
    }
    else {
      StringLengthWorkerA(unaff_EDI,unaff_EBP,unaff_retaddr);
    }
  }
  return;
}

