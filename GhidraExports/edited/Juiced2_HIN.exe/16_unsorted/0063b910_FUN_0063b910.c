// FUN_0063b910 at 0063b910

void __fastcall FUN_0063b910(undefined4 param_1,int param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 *in_EAX;
  undefined8 *unaff_EDI;
  
  uVar1 = *in_EAX;
  uVar2 = in_EAX[1];
  FUN_0063b040(param_1,-param_2);
  *unaff_EDI = uVar1;
  unaff_EDI[1] = uVar2;
  return;
}

