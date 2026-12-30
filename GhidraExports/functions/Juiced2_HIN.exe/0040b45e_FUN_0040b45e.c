// FUN_0040b45e at 0040b45e

void __thiscall FUN_0040b45e(void *this,char *param_1)

{
  undefined4 *unaff_ESI;
  bool bVar1;
  
  FUN_0040376a(this,unaff_ESI,param_1,"Ursula");
  bVar1 = DAT_007a0ad4 != 0;
  *unaff_ESI = CUrsulaSpeech::vftable;
  if (bVar1) {
    unaff_ESI[4] = 0;
    unaff_ESI[5] = 0xffffffff;
  }
  return;
}

