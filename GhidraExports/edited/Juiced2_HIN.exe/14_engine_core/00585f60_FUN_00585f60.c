// FUN_00585f60 at 00585f60

void __thiscall FUN_00585f60(void *this,short *param_1)

{
  short *psVar1;
  undefined4 *in_EAX;
  short *psVar2;
  short sVar3;
  
  *in_EAX = this;
  sVar3 = *param_1;
  psVar1 = (short *)(in_EAX + 1);
  psVar2 = psVar1;
  if (sVar3 != 0) {
    do {
      *psVar2 = sVar3;
      sVar3 = *(short *)((int)param_1 + (2 - (int)psVar1) + (int)psVar2);
      psVar2 = psVar2 + 1;
    } while (sVar3 != 0);
  }
  *psVar2 = 0;
  return;
}

