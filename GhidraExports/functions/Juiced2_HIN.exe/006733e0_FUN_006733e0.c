// FUN_006733e0 at 006733e0

void __fastcall FUN_006733e0(undefined4 param_1,int param_2,float param_3,float param_4,int param_5)

{
  int *piVar1;
  int in_EAX;
  int in_XMM0_Da;
  
  piVar1 = (int *)(param_2 + in_EAX * 0x1c);
  if ((*(int *)(param_2 + 0x18 + in_EAX * 0x1c) == 0) && (-1 < *piVar1)) {
    piVar1[2] = in_XMM0_Da;
    piVar1[3] = (int)(param_3 * 0.5);
    piVar1[4] = param_5;
    piVar1[5] = (int)(param_4 * 2.0);
    piVar1[6] = 1;
  }
  return;
}

